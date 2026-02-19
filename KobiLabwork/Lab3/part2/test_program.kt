fun testFun(): Int {
    for (i in 1..4) {
        if (i > 2) {
            print(i)
            return break
        }
    }
    print("broke")

    return 18
}

fun main() {
    var x = testFun()
    print(x)
}