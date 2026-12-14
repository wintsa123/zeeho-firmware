// 功能：按 +0xab 标志选择六项或七项长度表，依据可用位和输入上限选出类型，经第三参数返回不超过上限的长度。
// 名称：FUN_001031b4
// 地址：0x1031b4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined1 FUN_001031b4(int param_1,uint param_2,ushort *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  iVar4 = *(int *)(param_1 * 4 + 0x162738);
  if (*(char *)(iVar4 + 0xab) == '\0') {
    uVar5 = 0;
    uVar6 = 0;
    do {
      uVar2 = uVar5 & 0xff;
      if (((int)(uint)*(byte *)(iVar4 + 0x9c) >> (uVar5 & 0xff) & 1U) != 0) {
        if (param_2 <= *(ushort *)(uVar5 * 2 + 0xdc92c)) break;
        uVar6 = uVar2;
      }
      uVar2 = uVar6;
      uVar5 = uVar5 + 1;
      uVar6 = uVar2;
    } while (uVar5 != 6);
    uVar1 = *(undefined1 *)(uVar2 + 0xdc938);
    uVar6 = (uint)*(ushort *)(uVar2 * 2 + 0xdc92c);
    if (param_2 < uVar6) {
      uVar6 = param_2;
    }
    *param_3 = (ushort)uVar6;
  }
  else {
    if (0x2a7 < param_2) {
      param_2 = 0x2a7;
    }
    uVar5 = 0;
    uVar6 = 0;
    do {
      uVar2 = uVar5 & 0xff;
      if (((int)(uint)*(byte *)(iVar4 + 0x9d) >> (uVar5 & 0xff) & 1U) != 0) {
        if ((param_2 & 0xffff) <= (uint)*(ushort *)(uVar5 * 2 + 0xdc940)) break;
        uVar6 = uVar2;
      }
      uVar2 = uVar6;
      uVar5 = uVar5 + 1;
      uVar6 = uVar2;
    } while (uVar5 != 7);
    uVar1 = *(undefined1 *)(uVar2 + 0xdc950);
    uVar3 = *(ushort *)(uVar2 * 2 + 0xdc940);
    if ((param_2 & 0xffff) < (uint)uVar3) {
      uVar3 = (ushort)param_2;
    }
    *param_3 = uVar3;
  }
  return uVar1;
}
