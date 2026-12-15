// 功能：设置 zone_contiguous。
// 名称：set_zone_contiguous
// 地址：0xc046628c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_zone_contiguous(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 0x24);
  uVar4 = *(int *)(param_1 + 0x2c) + uVar5;
  if (uVar5 < uVar4) {
    uVar2 = uVar5 + 0x400 & 0xfffffc00;
    do {
      uVar3 = uVar2;
      if (uVar4 <= uVar2) {
        uVar3 = uVar4;
      }
      iVar1 = __pageblock_pfn_to_page(uVar5,uVar3,param_1,uVar4,param_4);
      uVar2 = uVar3 + 0x400;
      if (iVar1 == 0) {
        return;
      }
      uVar4 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x2c);
      uVar5 = uVar3;
    } while (uVar3 < uVar4);
  }
  *(undefined1 *)(param_1 + 0x29d) = 1;
  return;
}
