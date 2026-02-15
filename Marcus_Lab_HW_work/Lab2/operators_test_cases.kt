
fun main() { // LCURL
        // LE, LPAREN, RPAREN
        if (1 < 2)
        // GE
        if (2 > 1)
        // DOT
        // COMMA
        list = listOf(1, 2, 3)
        // LSQAURE and RSquare
        // RSQUARE
        list2 = list[2]
        // EXCL_EQ
        if (1 != 1)
        // EQEQ
        if (1 == 1)
        // EQEQEQ and EXCL_EQEQ
        var a = "Hello"
        var b = "World"
        println(a === b)
        println(a !== b)
        // RANGE
        for (i in 1..5) {
                break
        }
        // QUEST_WS and QUEST_NO_WS
        var name: String? = "Hello World"
        name = null
        val length: Int? = name?.length
        // ARROW
        val sum = {a: Int, b: Int -> a + b}
} // RCURL