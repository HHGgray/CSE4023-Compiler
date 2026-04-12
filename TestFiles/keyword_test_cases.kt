import kotlin.reflect.typeOf

fun main() {
        // in
        list = listOf(1, 2, 3)
        if (1 in list)
        // is
        if (1 is Int)
        // NOT_IN
        if (4 !in list)
        // NOT_IS
        if (1 !is Int)
        // PRIVATE
        private var example: String = "Hello, World"
        // PUBLIC
        public val property: String = "Hello, World"
        // THIS
        class LocalClass(val name: String) {
                fun display() {
                        println("Hello ${this.world}!")
                }
        }
        val object = LocalClass("World")
        object.display()
        // VAL
        val birthyear = 1970
        // VAR
        var user = "John Doe"
        // WHEN
        when (birthyear) {
                1970 -> println("Correct")
        }
        // WHILE
        while(true) {
                break
        }
        // RETURN
        return 1
}

// TYPEOF
inline fun <reified T> printType() {
        println(typeOf<T>().simpleName)
}