// 功能：在 clone/share fd 语义下复制当前进程文件描述符表，成功时通过出参返回新 files_struct。
// 名称：unshare_fd
// 地址：0xc041d28c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unshare_fd(uint param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;

  uStack_c = 0;
  piVar2 = *(int **)(*(int *)(((uint)auStack_10 & 0xffffe000) + 0xc) + 0x330);
  if ((((uint)(piVar2 != (int *)0x0) & param_1 >> 10) != 0) && (1 < *piVar2)) {
    iVar1 = dup_fd(piVar2,&uStack_c);
    *param_2 = iVar1;
    if (iVar1 == 0) {
      return uStack_c;
    }
  }
  return 0;
}
