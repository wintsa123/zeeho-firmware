// 功能：修正 zspage 的 fullness 分组：按 inuse 对象数确定所属组，若与页记录的组不同则摘下后 insert_zspage 到新组并更新组号
// 名称：fix_fullness_group
// 地址：0xc048df58
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fix_fullness_group(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *extraout_r1;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;

  if ((*param_2 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
    get_zspage_mapping_part_0();
  }
  uVar3 = param_2[1];
  uVar1 = (byte)*param_2 & 3;
  uVar4 = 0;
  if (uVar3 != 0) {
    if (uVar3 == *(uint *)(param_1 + 0x24)) {
      uVar4 = 3;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x24) * 3;
      uVar5 = uVar4 & ~((int)uVar4 >> 0x20);
      if ((int)uVar4 < 0) {
        uVar5 = uVar4 + 3;
      }
      if ((int)uVar5 >> 2 < (int)uVar3) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
    }
  }
  if (uVar4 != uVar1) {
    uVar3 = *param_2;
    if ((*param_2 & 0x3800) == 0) {
      puVar6 = (uint *)param_2[5];
      iVar2 = param_1 + uVar1 * 4;
      uVar1 = param_2[4];
      *(uint **)(uVar1 + 4) = puVar6;
      *puVar6 = uVar1;
      param_2[4] = (uint)(param_2 + 4);
      param_2[5] = (uint)(param_2 + 4);
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1;
      insert_zspage(param_1,param_2,uVar4,iVar2,param_4);
      param_2 = extraout_r1;
    }
    *(ushort *)param_2 = (ushort)uVar4 | (ushort)uVar3 & 0x7fc | (ushort)*param_2 & 0xf800;
  }
  return uVar4;
}
