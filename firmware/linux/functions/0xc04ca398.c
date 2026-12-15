// 功能：追加 path。
// 名称：append_path
// 地址：0xc04ca398
// 组件：Linux
// 反编译器：Ghidra 12.2

int append_path(int param_1,void *param_2,char *param_3)

{
  size_t __n;
  int iVar1;

  __n = strlen(param_3);
  if ((int)((int)param_2 + __n + (2 - param_1)) < 0x1000) {
    mmiocpy(param_2,param_3,__n);
    iVar1 = (int)param_2 + __n + 1;
    *(undefined1 *)((int)param_2 + __n) = 0x2f;
    *(undefined1 *)((int)param_2 + __n + 1) = 0;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
