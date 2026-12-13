// 功能：功能未能确认。
// 名称：FUN_801136c4
// 地址：0x801136c4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_801136c4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort local_28 [2];
  undefined1 local_24 [2];
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  uint local_18;
  uint local_14;

  local_18 = param_1 & 0xffff;
  iVar1 = (*DAT_8011378c)(local_18,local_28);
  if ((iVar1 != 0xff) &&
     (iVar1 = (uint)local_28[0] * 700 + DAT_80113790, *(short *)(iVar1 + 0x7c) == 0)) {
    local_14 = *(uint *)(iVar1 + 0x34);
    uVar2 = (*DAT_80113794)(0x26,0);
    if ((uVar2 & local_14) == 0) {
      local_24[0] = 0x25;
      local_22 = *(undefined1 *)(DAT_80113798 + 0x145);
      local_21 = (undefined1)*(undefined2 *)(DAT_8011379c + 0xa4);
      local_20 = (undefined1)((ushort)*(undefined2 *)(DAT_8011379c + 0xa4) >> 8);
      local_1f = (undefined1)*DAT_801137a0;
      local_1e = (undefined1)((ushort)*DAT_801137a0 >> 8);
      (*DAT_801137a4)(local_28[0],local_24,7,3,100,0);
      uVar3 = *(uint *)(iVar1 + 0x30);
      uVar2 = (*DAT_80113794)(0x26,0);
      *(uint *)(iVar1 + 0x30) = uVar2 | uVar3;
      (*DAT_801137ac)(4,0xfe,0xa6a,0x2f22,2,PTR_DAT_801137a8,0x25,local_18);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
