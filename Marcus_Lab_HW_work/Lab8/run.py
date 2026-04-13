import subprocess
import os
from pathlib import Path

def run_files(executable, directory, dir_name):
        print(f"Starting {dir_name} tests:")
        with open("output.txt", "a") as f: 
                if not os.path.isdir(directory):
                        print(f"Error: There is no directory: {directory}")
                        return
                f.write(f"Starting {dir_name} tests:\n")
                for filename in sorted(os.listdir(directory)):
                        file_path = os.path.join(directory, filename)
                        print(f"Starting {filename}:")
                        f.write(f"Starting {filename}:\n")
                        arguments = [file_path]
                        if os.path.isfile(file_path):
                                result = subprocess.run([executable] + arguments, capture_output=True, text=True)
                                print(f"{result.stdout}{result.stderr}")
                                f.write(f"{result.stderr}{result.stdout}\n")


if __name__ == "__main__":
        executable = "./k0"
        error_dir = "./tests/errors"
        k0_dir = "./tests/k0"
        kotlin_dir = "./tests/kotlin"

        run_files(executable, error_dir, "errors")
        run_files(executable, k0_dir, "k0")
        run_files(executable, kotlin_dir, "kotlin")
