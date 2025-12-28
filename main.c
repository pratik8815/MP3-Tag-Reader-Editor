/*
Documentation:

Name : Pratik Satsure

Date : 23 - 12 - 25

Title : MP3 Tag reader And Editor

Description :  
  This project implements an MP3 Tag Reader and Editor using the C programming language. 
  It reads and modifies ID3 metadata from MP3 files, including song title, artist 
  name, album, year, genre, and comments. The application works through binary file 
  handling techniques to parse MP3 frames and manipulate metadata directly, 
  strengthening understanding of low-level file formats and memory management.



  View (-v):
  Displays the metadata information of the selected MP3 file.

  Edit (-e):
  Allows modification of MP3 tag fields such as title, artist, album, year, genre, and comments.

  Help (-h):
  Provides usage instructions and tag-related information.


  Features:

  1. Reads and edits ID3 metadata from MP3 files

  2. Displays song title, artist, album, year, genre, and comments

  3. Uses binary file operations (fread, fwrite, fseek)

  4. Validates MP3 file format before processing

  5. Command-line based user-friendly interface

  6. Efficient memory handling using structured data

  Conclusion :
  This project successfully demonstrates reading, editing, and managing MP3 ID3 metadata using 
  C programming. It enhanced practical knowledge of binary file processing, file I/O operations, 
  and structured data manipulation, providing a reliable and efficient tool for handling audio file metadata.


  Input File Name : song.mp3

  Output File Name : temp.mp3
*/

#include<stdio.h>
#include<string.h>
#include"type.h"
#include"view.h"
#include"edit.h"

Operationtype check_operation_type(char*);

int main(int argc,char*argv[])
{
    ViewInfo vi_info;
    EditInfo ed_info;
    if (argc>=2)
    {
        if (check_operation_type(argv[1])==s_view)
        {
            if (read_and_validate(argv,&vi_info)==v_success)
            {
                do_view(&vi_info);
                return v_success;
            }
            else
            {
                printf("ERROR: Unable to view song deatils due to Invalid argc\n");
                return v_failure;
            }  
        }  
        else if(check_operation_type(argv[1])==s_edit)
        {
            if (read_and_validatee(argv,&ed_info)==e_success)
            {
                do_edit(&ed_info);
                return e_success;
            }
            else
            {
                return e_failure;
            }   
        }
        else if (check_operation_type(argv[1])==s_help)
        {
            printf("\t\n==> MENU TO EDIT SONG <==\n\n");
            printf("Basic opertions to perform : \n\n");
            printf("-h : To seek help for tag\n");
            printf("-v : To view song tag\n");
            printf("-e : To edit somg tags\n\n");

            printf("Following are some options to edit tags : \n\n");
            printf("-t : Modifies Title \n");
            printf("-A : Modifies Artist name \n");
            printf("-a : Modifies Album name \n");
            printf("-y : Modifies Year \n");
            printf("-m : Modifies Content type tag \n");
            printf("-c : Modifies Composer tag\n\n");
        }
        else
        {
            printf("ERROR: Unsupported operation type\n");
            return e_failure;
        }
        
    }  
    return v_success;
}

Operationtype check_operation_type(char*symbol)
{
  if (strcmp(symbol,"-v")==0)
  {
    return s_view;
  }
  else  if (strcmp(symbol,"-e")==0)
  {
    return s_edit; 
  } 
  else if(strcmp(symbol,"-h")==0)
  {
    return s_help;
  }
  else
  {
    return s_unsupported;
  }
}