// 功能：更新 iter。
// 名称：update_iter
// 地址：0xc0455428
// 组件：Linux
// 反编译器：Ghidra 12.2

uint update_iter(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;

  if ((int)(uint)(param_3 < 0x4d2e) <= (int)param_4) {
    *param_1 = param_3;
    param_1[1] = param_4;
    uVar1 = module_get_kallsym(param_3 - 0x4d2e,param_1 + 2,param_1 + 4,(int)param_1 + 0x11,
                               (int)param_1 + 0x91,param_1 + 0x34);
    return ~uVar1 >> 0x1f;
  }
  if (param_1[1] == param_4 && *param_1 == param_3) {
    pbVar3 = (byte *)param_1[3];
  }
  else {
    iVar2 = (&DAT_c0746eb0)[param_3 >> 8];
    uVar1 = 0;
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    pbVar3 = &DAT_c0710d40 + iVar2;
    if ((param_3 & 0xff) != 0) {
      do {
        uVar1 = uVar1 + 1;
        pbVar3 = pbVar3 + *pbVar3 + 1;
      } while (uVar1 != (param_3 & 0xff));
    }
    pbVar3 = pbVar3 + 0x3f8ef2c0;
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[3] = (uint)pbVar3;
  }
  iVar2 = (&DAT_c06fd860)[param_3];
  *(undefined *)(param_1 + 4) =
       (&DAT_c0746ff0)[*(ushort *)(&DAT_c0747330 + (uint)pbVar3[-0x3f8ef2bf] * 2)];
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  param_1[2] = (uint)(firmware_entry + iVar2);
  uVar1 = kallsyms_expand_symbol_constprop_0(pbVar3,(int)param_1 + 0x11);
  uVar4 = *param_1;
  param_1[3] = uVar1;
  *param_1 = uVar4 + 1;
  param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar4);
  return 1;
}
