// 功能：判断重传是否超时：按 SYN 与普通数据场景选不同退避基准和重试上限，由重传次数计算退避时间，再与首段发送至今的时间比较。
// 名称：retransmits_timed_out
// 地址：0xc066a590
// 组件：Linux
// 反编译器：Ghidra 12.2

bool retransmits_timed_out(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int unaff_r5;

  if (param_4 != 0) {
    unaff_r5 = 100;
  }
  if (param_4 == 0) {
    unaff_r5 = 0x14;
  }
  if (*(char *)(param_1 + 0x2d5) == '\0') {
    return false;
  }
  iVar4 = *(int *)(param_1 + 0x540);
  if (iVar4 == 0) {
    piVar3 = *(int **)(param_1 + 0xd4);
    if (piVar3 == (int *)(param_1 + 0xd4)) {
      piVar3 = (int *)0x0;
    }
    iVar4 = *(int *)((int)piVar3 + 0xc);
  }
  if (param_3 == 0) {
    uVar1 = __udivsi3(12000,unaff_r5);
    uVar2 = 0x1f - LZCOUNT(uVar1);
    if (uVar2 < param_2) {
      param_3 = unaff_r5 * ((2 << (uVar2 & 0xff)) + -1) + (param_2 - uVar2) * 12000;
    }
    else {
      param_3 = unaff_r5 * ((2 << (param_2 & 0xff)) + -1);
    }
  }
  return param_3 <= -iVar4 - 30000U;
}
