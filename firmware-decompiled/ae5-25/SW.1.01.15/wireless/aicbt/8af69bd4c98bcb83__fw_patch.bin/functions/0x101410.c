// 功能：功能未能确认；可见对 func_0x000d6668、func_0x000d8254 的调用。
// 名称：FUN_00101410
// 地址：0x101410
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00101410(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;

  DAT_0010c3ec = 0x162a58;
  if (_DAT_00162a60 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)func_0x000d6668();
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 4);
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    puVar7 = _DAT_00162a60;
  }
  do {
    iVar1 = (*(code *)&SUB_000d5f68)(param_1,puVar7);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 != 5) {
      iVar4 = puVar7[2];
      iVar2 = puVar7[4];
      iVar1 = func_0x000d8254(iVar4 + iVar2,0x271);
      iVar5 = puVar7[1];
      func_0x000d8360(iVar4 + iVar2,0x271);
      iVar1 = iVar1 + iVar5 + (uint)(*(uint *)(param_1 + 8) < extraout_r1);
      if ((*(ushort *)(param_1 + 0x14) & 0x3fff) >> 0xb != 4) {
        iVar1 = FUN_001013f0(iVar1);
      }
      uVar6 = iVar1 - iVar3 & 0xfffffff;
      if (0x8000000 < uVar6) {
        uVar6 = -(iVar3 - iVar1 & 0xfffffffU);
      }
      if ((param_3 < uVar6) &&
         ((0xb < *(byte *)((int)puVar7 + 0x19) ||
          (-1 < (int)((0xc6aU >> (uint)*(byte *)((int)puVar7 + 0x19)) << 0x1f))))) {
        if (*(byte *)((int)puVar7 + 0x16) < *(byte *)(param_1 + 0x16)) {
          return 1;
        }
        *(byte *)(param_1 + 0x16) = *(byte *)((int)puVar7 + 0x16) + 1;
        return 1;
      }
      *(int *)(param_1 + 4) = iVar1;
    }
    if (*(undefined4 **)(DAT_0010c3ec + 8) == puVar7) {
      puVar7 = (undefined4 *)func_0x000d6668();
    }
    else {
      puVar7 = (undefined4 *)*puVar7;
    }
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
  } while( true );
}
