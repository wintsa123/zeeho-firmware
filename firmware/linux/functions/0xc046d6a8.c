// 功能：判断非活动链表是否过低：比较 anon/file 非活动与活动页数量，结合 sc->nid 比例与 int_sqrt 调整。
// 名称：inactive_list_is_low
// 地址：0xc046d6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool inactive_list_is_low(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar6 = param_2 * 2 + 1;
  if ((param_2 == 0) && (_DAT_c084320c == 0)) {
    return false;
  }
  uVar5 = *(uint *)(&DAT_c08423b0 + param_2 * 8);
  if (*(int *)(param_3 + 0x18) + 1 < 2) {
    piVar3 = (int *)(*(int *)(param_3 + 0x18) * 0x2e0 + param_1 + -800);
    piVar2 = piVar3;
    do {
      if (*piVar2 != 0) {
        if (uVar5 < (uint)piVar2[param_2 * 2 + 0x9f]) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 - piVar2[param_2 * 2 + 0x9f];
        }
      }
      piVar2 = piVar2 + 0xb8;
    } while (piVar2 != (int *)(param_1 + -0x40));
    uVar4 = *(uint *)(&DAT_c08423b0 + iVar6 * 4);
    do {
      if (*piVar3 != 0) {
        if (uVar4 < (uint)piVar3[param_2 * 2 + 0xa0]) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar4 - piVar3[param_2 * 2 + 0xa0];
        }
      }
      piVar3 = piVar3 + 0xb8;
    } while (piVar3 != (int *)(param_1 + -0x40));
    uVar1 = uVar4 + uVar5;
  }
  else {
    uVar4 = *(uint *)(&DAT_c08423b0 + iVar6 * 4);
    uVar1 = uVar4 + uVar5;
  }
  if (uVar1 >> 0x12 != 0) {
    iVar6 = int_sqrt((uVar1 >> 0x12) * 10);
    uVar5 = iVar6 * uVar5;
  }
  return uVar5 < uVar4;
}
