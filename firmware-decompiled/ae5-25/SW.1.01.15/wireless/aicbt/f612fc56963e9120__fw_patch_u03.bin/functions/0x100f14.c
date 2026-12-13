// 功能：功能未能确认；可见对 func_0x00089e18、func_0x0008a25c 的调用。
// 名称：FUN_00100f14
// 地址：0x100f14
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100f14(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  byte abStack_44 [15];
  undefined1 auStack_35 [5];
  undefined1 auStack_30 [12];

  uVar2 = *param_1;
  uVar4 = uVar2 >> 4 & 0xf;
  uVar3 = uVar2 & 0xf;
  if ((uVar2 & 0xc) != 0) {
    (*_DAT_00161990)(0,0,0);
  }
  if (uVar3 < uVar4) {
    (*_DAT_00161990)(0,0,0);
  }
  uVar1 = _DAT_40600400;
  _DAT_40600400 = _DAT_40600400 & 0xfffffeff | 0x100;
  func_0x00089e18(uVar2 & 0x7f);
  func_0x0008a25c(abStack_44,*param_1);
  func_0x00089ea4();
  _DAT_40600400 = uVar1 & 0x100 | _DAT_40600400 & 0xfffffeff;
  if (uVar4 <= uVar3) {
    puVar5 = (uint *)((uVar4 + 0x20) * 0x10 + 0x1699d8);
    do {
      uVar2 = CONCAT11(auStack_30[uVar4],auStack_35[uVar4]) | 0x80800000;
      *puVar5 = uVar2;
      puVar5[1] = ((abStack_44[uVar4] & 0xf) >> 1) << 0x1d | (abStack_44[uVar4] & 0xf0) << 0x14 |
                  puVar5[1] & 0xffffff;
      if (param_2 != 0) {
        *(uint *)(param_2 + uVar4 * 8) = uVar2;
        *(uint *)(param_2 + 4 + uVar4 * 8) = puVar5[1];
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 4;
    } while ((uVar4 & 0xff) <= uVar3);
  }
  return;
}
