// 功能：从 BOOTP 选项区拷贝定长字符串到目标缓冲区，按边界补 NUL 终止。
// 名称：ic_bootp_string
// 地址：0xc07f040e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ic_bootp_string(void *param_1,void *param_2,size_t param_3,int param_4)

{
  size_t __n;

  if (param_3 == 0) {
    return 0;
  }
  __n = param_4 - 1U;
  if ((int)param_3 <= (int)(param_4 - 1U)) {
    __n = param_3;
  }
  mmiocpy(param_1,param_2,__n);
  *(undefined1 *)((int)param_1 + __n) = 0;
  return 1;
}
