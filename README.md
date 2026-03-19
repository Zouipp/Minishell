This project has been created as part of the 42 curriculum by AAndreo, FBenech, MeMillet

Hello, and welcome to our minishell!

## Description

The aim of this project is to recreate the behavior of a shell.
At the very beginning of the project, we decided to split the work into two separate parts. First, the "parsing".
As you may know, the purpose of the parsing is to filter the data that we are going to use in the other major part of the code: the execution.
Indeed, the parsing must detect all error cases, like when the user inputs a command that simply doesn't exist, or makes a syntax error, etc.
You can find all the parsing code in our directory named after it.
But the parsing alone doesn't make the minishell run. The other major part, the execution, is primary. Both parts are linked by a structure (which you can find in the file struct.h). The structure named info carries all the data needed to execute every command that you could type in a shell.
The execution handles data differently depending on whether you input pipes, redirections, etc., and then chooses the right way to execute it. You can also find the code in the directory named after it.

## Instructions

To run the program, execute `make re` at the root of the minishell directory, then run it with `./minishell`.
After that, you are free to use our minishell exactly as you would use a normal shell.

## Resources

In order to complete this project, we had to acquire a lot of new knowledge. We watched videos from the YouTube channel "Code Vault", frequently used the Q&A website Stack Overflow, as well as the Open Group website and of course the man pages.
Regarding AI, we used it to guide us when we were a bit lost on what to do next, to get small pseudo-code snippets for very specific functions, and to get explanations on specific functions. We also used it to help us understand where our memory leaks came from, and finally, to check the spelling of this README.

Thank you for reading!

ANDREO Arthur
BENECH Felix
MILLET Mehdi