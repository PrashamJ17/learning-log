#mit_missing_semester
#lecture-1
#shell_commands
[[02-Shell_Scripts_.sh]]
- shell and terminal - textual interface to communicate with your computer
  - Shell is the software , and terminal is just an interface 
- argument parsing - when you type commands in the terminal, some commands require inputs like your name and file path , etc , which are the arguments to the command 
  - the white spaces separate these words with multiple arguments . eg. - Hello World - these are 2 separate inputs - Hello and World -separated by white spaces . 
- echo ARGUMENT - this commands just prints the arguments you have passed after writing echo 
- date - is also a pre-downloaded , installed software or program that prints the current date 
- escape sequence using - \ backslash , using double quotes - "" - these are required to separate arguments - which need to be considered as inputs and not a command 
  - eg - echo Prasham\ \ \ \ World -  the \ means - consider the next letter or word as an input argument - so the next white space after \ will be considered as an argument and will not be used as a parser . 
  - " " these are used to consider whatever that has been written in the input as one complete argument , including the white spaces within the " " . 
  - " " are also applied whenever we have a single quote ' in are arguments . 
  eg - echo "Prasham's World" -> Prasham's World
- man - means manual - man echo , man date , etc - this will show all the commands , a complete guide around the program or the software we need help with . 
- --help  - this is short for manual - it will give us a short summary of the commands applicable with the software . 
- cd - change directory - it is a command to change directory(folders) that is present within the parent directory . 
- (forward slash) / to go to some directory one after other using multiple / - this is used to to show the path - eg Users/prasham/code 
  - /users/prasham/users/ -> we can also go through several directories and loop as well , doesnt matter. - using like this is practically useless. 
  - a single / -> means the root folder of the mac , principal directory 
- / -> home , principal directory
- cd .. , cd .    -> means we can change the directories backwards - .. means going one parent parent directory back , . means staying in the same directory . 
  cd . is basically useless . 
- pressing tab - when you write n incomplete file name that is in the path , then by pressing tab it autocompletes the name of it. By pressing tab twice , it shows all the files and folders within your path , you can navigate through them by pressing tab .
- $PATH - environment variable - PATH is an environment variables , meaning it holds the complete path , of ll the programs in the computer . When you do **echo $PATH** - it shows the complete path from root directory to every other program , directories . 
- if there are 2 programs with the same name , it will execute the first one. 
- -a or --all -> it is a function or command of which program . It shows all the paths with the same name . eg which -a date -> if it shows 2 paths then there are 2 programs with the same name on different paths . when you do date ... , then it executes the program present at the first path in $PATH
- ls 'OPTIONAL ARGUMENT' -> means list -> it lists all the files and folders present in the directory you re in . You can also do ls 'some directory present in your current directory' - to list the files and folders in that directory 
- cat -> this is to open a files . eg cat terminal_learn.txt -> it will show the content of the txt file 
- sort -> lexicographically , sort -u ,  -> sort 'file name' -> it sorts the content of the file and shows the content . sort -u -> this removes duplicates and sorts the content.
- uniq -> this only removes consecutive duplicates in the content of the file and shows the output i.e the content of the file as it is. NOTE - CONSECUTIVE - if a file contatin 4 , 3 , 4 then it will show all the 4's it won't remove the 2nd 4 . 
- touch -> this is to create a file . eg touch file_name.txt -> this will create a file with the current folder you are in as file_name.txt
- nano -> to edit , type in the files , this is much better than nvim , use nano . 
- head -n'no_of_lines' file_name -> by default 10 -> this shows only the top n lines of the file , if no. of lines are not mentioned then it shows the top 10 files . 
	- tail -n'no_of_lines' file_name -> by default 10 -> this shows the bottom n lines of the file , if no. of lines are not mentioned then it shows the bottom 10 lines of the file . 

- grep 'to_find' file_name ->  grep is done to find within a file -> a word , or a sentence within a file . You can also mention the path , instead of the file name . 
- grep -r 'to_find' directory_name -> -r means search the subdirectory - this will go into each and every file in the subdirectory and list all the findings . instead of directory_name -> . -> means it will search the current folder you are in - and go through each and every file in the directories within your current directory and list all the findings. 
- find 'WHERE_YOU_WANT_TO_SEARCH' -type 'WHAT_TYPE_OF_THING_ARE_YOU_SEARCHING , eg. f (file)  , d (directories) , etc' -name 'WHAT_IS_THE_NAME_OF_THE_THING_YOU_WANT_TO_SEARCH -> this can be a regular expression as well '   'OPTIONAL -> -mtime (last modified-) +30(in days) ' -> 
  eg . find /Downloads -type f -name "* .zip" -> find is similar to grep , except it is used to find a file or a program within your path where you want to find. it doesn't search with a file for a name or a letter , it is used to find files and folders . You can use various filters to narrow your search . 
- find ~/Downloads -type f -size +100M -exec ls -lh {} \ ; ->  this is to find all the things - a file , a folder , an application , a program, in the downloads folder that has size greater than 100Mbs and list all of them is a human-readable format - which is specified by -lh . {} -> these are placeholder for each find - it is substituted with each path that is found and then the command written after exec is done on each of those found paths replaces by {} then , the -exec command is ended with \ ; backslash semi-colon to specify that exec command has been ended . 
  - -exec -> followed by a command - that ends with ; ls -> means show all the searched files info  , -lh means - show them in a human readable format , {} -> this is placeholder for paths found . 
- | (pipe) -> run the command on the left of | - its output is the input to the next i.e right command . So basically pipes is used to combine multiple commands with output of one command is the input to other. eg we can use find | grep -> first to find the file we want to work in , and then using grep to find within that file .
- >file -> this angle bracket > -> means write it into the file instead of the terminal. eg echo $PATH >terminal_learn.txt . this will write the output of echo $PATH in the file . NOTE - this rewrites the content of the file - it overwrites it . It doesn't append - to append - i.e continue where the file ended you have to type - >>file . 
- < file -> this angle bracket < -> take the file as an input and do the command . eg cat >terminal_learn.txt
- You also have conditionals and loops in the shell scripts , commands - 
- if - then - fi -> if 'some_command' executes without an error; then 'do these commands'; 'multiple_commands separated with semi-colon'; fi(to end the if statement); 
- while 'this_command' remains True; do 'this_command'; 'multiple_commands'; done(to specify end of loop)
- for var_name in a b c d; do 'this_command'; done
  - instead of a b c d -> we can also run a loop within like -> $(seq 1 10) , the $( ) -> specify , that run whatever is in the parenthesis and replace the input of the outer main loop variable within the output of this ( ) loop . 
- seq 1 10 -> prints all the nos. from 1 to 10. you cn also specify step count - seq 1 2 10 -> start step end . 
- you also have if - else statements -> if test if file_name (means test if the file is present in the directory) - is true; then 'do_this'; else 'do_this'; fi; NOTE - test can also be replaced with square brackets - [ ] , you write what you want to test in them . 
	eg if [ "hello" = "world" ]; then echo 'equal'; else echo "not equal"; fi;

- You can also have a shell script file - denoted by .sh -> you can write all the terminal programs that you want to be executed within this file , and just run this file on the terminal which will execute this file . 
- Many such files have #!bin/sh (#! -> shebang) -> this just specifies that the content of the file are the input to the program at /bin/sh . So basically if you are writing. python program - then at the top of the file you will write #!bin/python (or some path where python program is present) to give the content of this file as an input to the python program . 
- To execute this file on the terminal - you have to change its permission - using chmod +x 'filename' -> the +x specifies the file is executable . 
- to see the files permission - you can do ls -l 'file_name' -> this will show you the permission of the file . 
- the file can be run using ./file_name -> the ./ -> specifies that the file is in the current directory , if not specified then it will search the path to find the first program with the same name and run that program instead of what we want to run. 

