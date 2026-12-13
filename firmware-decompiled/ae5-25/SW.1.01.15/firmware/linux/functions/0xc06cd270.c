// 功能：功能未能确认；可见对 prepare_to_wait、finish_wait 的调用。
// 名称：__wait_on_bit
// 地址：0xc06cd270
// 组件：Linux
// 反编译器：Ghidra 12.2

int __wait_on_bit(undefined4 param_1,int *param_2,code *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;

  piVar5 = param_2 + 3;
  uVar3 = param_4;
  uVar6 = param_4;
  do {
    while( true ) {
      prepare_to_wait(param_1,piVar5,param_4,uVar3,uVar6);
      uVar4 = param_2[1];
      uVar2 = uVar4 & ~((int)uVar4 >> 0x20);
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      uVar3 = (*(uint *)(*param_2 + ((int)uVar2 >> 5) * 4) >> (uVar4 & 0x1f)) << 0x1f;
      if ((int)uVar3 < 0) break;
      if ((*(uint *)(*param_2 + ((int)uVar2 >> 5) * 4) >> (uVar4 & 0x1f) & 1) == 0) {
        finish_wait(param_1,piVar5);
        return 0;
      }
    }
    iVar1 = (*param_3)(param_2,param_4);
    uVar2 = param_2[1];
    uVar3 = uVar2 & ~((int)uVar2 >> 0x20);
    if ((int)uVar2 < 0) {
      uVar3 = uVar2 + 0x1f;
    }
    if (iVar1 == 0) {
      uVar3 = *(uint *)(*param_2 + ((int)uVar3 >> 5) * 4) >> (uVar2 & 0x1f) & 1;
    }
    else {
      uVar3 = 0;
    }
  } while (uVar3 != 0);
  finish_wait(param_1,piVar5);
  return iVar1;
}
