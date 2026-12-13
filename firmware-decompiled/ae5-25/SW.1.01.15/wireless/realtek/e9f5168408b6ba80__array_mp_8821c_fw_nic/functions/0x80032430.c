// 功能：功能未能确认；检查条件 param_3 == 2。
// 名称：FUN_80032430
// 地址：0x80032430
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80032430(int param_1,int param_2,int param_3,byte *param_4)

{
  uint in_v0;
  int in_v1;
  byte *pbVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iStackX_8;
  int iStackX_c;

  do {
    pbVar1 = (byte *)(param_2 + *(int *)(in_v1 + -0x1920));
    param_2 = param_2 + 1;
    *param_4 = *pbVar1;
    while( true ) {
      puVar3 = (undefined1 *)(param_2 + _DAT_8003e6e0);
      for (uVar2 = 0; uVar2 < *param_4; uVar2 = uVar2 + 1 & 0xff) {
        *(undefined1 *)(in_v0 * 0xc + param_3 * 0x7c + uVar2 + -0x7fefefc8) = *puVar3;
        pbVar4 = puVar3 + 1;
        pbVar5 = puVar3 + 2;
        pbVar6 = puVar3 + 3;
        pbVar1 = puVar3 + 4;
        puVar3 = puVar3 + 5;
        *(uint *)(FUN_80100000 + (param_3 * 0x1f + in_v0 * 0xc + uVar2 + 0x3f6) * 4) =
             (uint)*pbVar1 << 0x18 | (uint)*pbVar6 << 0x10 | (uint)*pbVar4 | (uint)*pbVar5 << 8;
      }
      in_v0 = in_v0 + 1 & 0xff;
      while (iStackX_c <= (int)in_v0) {
        param_3 = param_3 + 1;
        param_4 = param_4 + 0x7c;
        if (param_3 == 2) {
          return;
        }
        in_v0 = 0;
      }
      param_2 = (uint)*(byte *)(param_1 + param_3 + 4) + iStackX_8;
      *_DAT_8003e404 = (short)param_2;
      param_2 = param_2 * 0x80;
      if (in_v0 == 0) break;
      if (in_v0 == 1) {
        param_2 = param_2 + 0x40;
      }
    }
    in_v1 = -0x7ffc0000;
  } while( true );
}
