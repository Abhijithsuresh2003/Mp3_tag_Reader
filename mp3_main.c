#if 0

name  : Abhijith suresh
user id : 25021B_066
description : This is a project to extract the mp3 tags content and dispaly, Aswell as to edit the content of tags

#endif

#include<stdio.h>
#include<string.h>
#include "mp3_header.h"
int main(int argc, char** argv)
{
	if(argc < 2)                                                    //check atleast 3 CLA
	{

		printf("Invalid entry check (./a.out --help)\n");
		return 0;
	}
	else if((!(strcmp(argv[1], "-v"))) && argc == 3)                //-v and 3 CLA for view
	{
		view_mp3(argv[argc - 1]);
	}
	else if((!(strcmp(argv[1], "-e"))) && argc >= 5)                //-e and atleast 5 CLA required
	{
		edit_mp3(argv, argc);
	}
	else if(!(strcmp(argv[1], "--help")))                            //man help
	{
		printf("%-10s\n", "mp3_TagReader options");
		printf("----------------------------------------------------------------------------------\n");
		printf("%-10s   |   %-10s\n", "Task", "proper syntax");
		printf("----------------------------------------------------------------------------------\n");
		printf("----------------------------------------------------------------------------------\n");
		printf("%-10s   |   %-10s%-5s%-10s\n", "<view>", "./a.out", "-v", "file_name");
		printf("----------------------------------------------------------------------------------\n");
		printf("%-10s   |   %-10s%-5s%-15s%-10s%-10s\n", "<edit>", "./a.out", "-e", "Tag_options", "new_name", "file_name");
		printf("----------------------------------------------------------------------------------\n");
		printf("Tag Options\n");
		printf("--------------\n");
		printf("%-10s : %-5s\n", "Title", "-t");
		printf("%-10s : %-5s\n", "Artist", "-a");
		printf("%-10s : %-5s\n", "Album", "-A");
		printf("%-10s : %-5s\n", "Year", "-y");
		printf("%-10s : %-5s\n", "Music", "-C");
		printf("%-10s : %-5s\n", "Comment", "-c");
	}
	else
	{
		printf("Invalid entry check (./a.out --help)\n");
		return 0;
	}
}
