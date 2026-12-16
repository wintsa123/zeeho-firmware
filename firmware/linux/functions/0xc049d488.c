// 功能：发送 sigurg。
// 名称：send_sigurg
// 地址：0xc049d488
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 send_sigurg(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  iVar7 = param_1[1];
  bVar8 = iVar7 == 3;
  if (bVar8) {
    iVar7 = 0;
  }
  uVar1 = 0;
  if (*param_1 != 0) {
    iVar5 = *(int *)(*param_1 + (iVar7 + 2) * 4);
    if (iVar5 != 0) {
      iVar6 = iVar7 * -0xc + -0x21c;
      iVar5 = iVar5 + iVar6;
      if (iVar5 != 0) {
        do {
          iVar3 = param_1[3];
          if ((((iVar3 == 0) || (iVar4 = *(int *)(*(int *)(iVar5 + 0x304) + 0xc), iVar3 == iVar4))
              || (iVar2 = *(int *)(*(int *)(iVar5 + 0x304) + 4), iVar3 == iVar2)) ||
             ((iVar4 == param_1[2] || (iVar2 == param_1[2])))) {
            do_send_sig_info(0x17,1,iVar5,!bVar8,param_4);
          }
        } while (((iVar7 != 0) && (iVar5 = *(int *)(iVar5 + iVar7 * 0xc + 0x21c), iVar5 != 0)) &&
                (iVar5 = iVar5 + iVar6, iVar5 != 0));
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}
