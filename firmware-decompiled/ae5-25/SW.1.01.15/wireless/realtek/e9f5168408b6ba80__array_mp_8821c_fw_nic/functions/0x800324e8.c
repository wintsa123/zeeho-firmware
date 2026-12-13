// 功能：功能未能确认；检查条件 param_3 == 2。
// 名称：FUN_800324e8
// 地址：0x800324e8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800324e8(int param_1,undefined4 param_2,int param_3,byte *param_4)

{
  uint in_v0;
  byte *pbVar1;
  uint uVar2;
  int in_v1;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iStackX_8;
  int iStackX_c;

  do {
    if ((int)in_v0 < in_v1) {
      iVar3 = (uint)*(byte *)(param_1 + param_3 + 4) + iStackX_8;
      *_DAT_8003e404 = (short)iVar3;
      iVar3 = iVar3 * 0x80;
      if (in_v0 == 0) {
        pbVar1 = (byte *)(iVar3 + _DAT_8003e6e0);
        iVar3 = iVar3 + 1;
        *param_4 = *pbVar1;
      }
      else if (in_v0 == 1) {
        iVar3 = iVar3 + 0x40;
      }
      puVar4 = (undefined1 *)(iVar3 + _DAT_8003e6e0);
      for (uVar2 = 0; uVar2 < *param_4; uVar2 = uVar2 + 1 & 0xff) {
        *(undefined1 *)(in_v0 * 0xc + param_3 * 0x7c + uVar2 + -0x7fefefc8) = *puVar4;
        pbVar5 = puVar4 + 1;
        pbVar6 = puVar4 + 2;
        pbVar7 = puVar4 + 3;
        pbVar1 = puVar4 + 4;
        puVar4 = puVar4 + 5;
        *(uint *)(FUN_80100000 + (param_3 * 0x1f + in_v0 * 0xc + uVar2 + 0x3f6) * 4) =
             (uint)*pbVar1 << 0x18 | (uint)*pbVar7 << 0x10 | (uint)*pbVar5 | (uint)*pbVar6 << 8;
      }
      in_v0 = in_v0 + 1 & 0xff;
    }
    else {
      param_3 = param_3 + 1;
      param_4 = param_4 + 0x7c;
      if (param_3 == 2) {
        return;
      }
      in_v0 = 0;
    }
    in_v1 = iStackX_c;
  } while( true );
}
