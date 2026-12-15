// 功能：输出 loop 设备当前 backing file 的完整路径。
// 名称：loop_attr_do_show_backing_file
// 地址：0xc0590f74
// 组件：Linux
// 反编译器：Ghidra 12.2

char * loop_attr_do_show_backing_file(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  char *__s;
  size_t __n;

  disableIRQinterrupts();
  iVar1 = *(int *)(*(int *)(param_1 + 0x1a8) + 0xd8);
  if (iVar1 == 0) {
    enableIRQinterrupts();
    return (char *)0x0;
  }
  __s = (char *)file_path(iVar1,param_3,0xfff);
  enableIRQinterrupts();
  if ((__s == (char *)0x0) || ((char *)0xfffff000 < __s)) {
    return __s;
  }
  __n = strlen(__s);
  memmove(param_3,__s,__n);
  *(undefined1 *)((int)param_3 + __n) = 10;
  *(char *)((int)param_3 + (int)(__n + 1)) = '\0';
  return (char *)(__n + 1);
}
