// 功能：把 tty 文件私有结构加入 tty->tty_files 双向链表，并记录 tty/file 指针
// 名称：tty_add_file
// 地址：0xc0552b10
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_add_file(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x78);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  iVar1 = *(int *)(param_1 + 0x16c);
  *(int **)(iVar1 + 4) = piVar2 + 2;
  piVar2[2] = iVar1;
  piVar2[3] = param_1 + 0x16c;
  *(int **)(param_1 + 0x16c) = piVar2 + 2;
  return;
}
