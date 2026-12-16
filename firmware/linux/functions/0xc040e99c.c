// 功能：ptrace 设置 FPA 浮点寄存器：置 VFP/FPA 有效标志，按偏移从用户或内核缓冲复制最多 0x74 字节
// 名称：fpa_set
// 地址：0xc040e99c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fpa_set(int param_1,int param_2,uint param_3,uint param_4,void *param_5,undefined4 param_6)

{
  int iVar1;
  void *__dest;
  uint __n;

  if (0x73 < param_3) {
    param_2 = 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (param_3 < 0x74) {
    param_2 = 1;
  }
  if (param_4 == 0) {
    param_2 = 0;
  }
  *(undefined1 *)(iVar1 + 0x4e) = 1;
  *(undefined1 *)(iVar1 + 0x4d) = 1;
  if (param_2 != 0) {
    __dest = (void *)(iVar1 + 0x68 + param_3);
    __n = 0x74 - param_3;
    if (param_4 <= 0x74 - param_3) {
      __n = param_4;
    }
    if (param_5 != (void *)0x0) {
      mmiocpy(__dest,param_5,__n);
      return 0;
    }
    iVar1 = arm_copy_from_user(__dest,param_6);
    if (iVar1 != 0) {
      return 0xfffffff2;
    }
  }
  return 0;
}
