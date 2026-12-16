// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d44c08，操作全局量 DAT_ram_02e8a008，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d44a08
// 地址：0x2d44a08
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44a08(uint *param_1,undefined2 *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint local_7c0 [4];
  undefined1 local_7b0 [1920];

  local_7c0[0] = *param_1;
  local_7c0[1] = param_1[1];
  local_7c0[2] = param_1[2];
  local_7c0[3] = param_1[3];
  while( true ) {
    uVar6 = param_4 * (uint)(param_4 < 0x1e0) | (uint)(0x1df < param_4) * 0x1e0;
    FUN_ram_02d44c08(param_1 + 4,local_7b0,param_3,&DAT_ram_02e8a008,uVar6);
    puVar1 = local_7c0;
    for (uVar2 = uVar6; 2 < (int)uVar2; uVar2 = uVar2 - 3) {
      uVar8 = puVar1[1] & 0xffff;
      iVar10 = (int)puVar1[1] >> 0x10;
      iVar7 = ((int)((puVar1[2] & 0xffff) * 0x2054) >> 0x10) + ((int)puVar1[2] >> 0x10) * 0x2054;
      iVar9 = (int)puVar1[3] >> 0x10;
      uVar3 = puVar1[3] & 0xffff;
      iVar5 = (((int)(uVar3 * 0x61f) >> 0x10) + iVar9 * 0x61f +
               ((int)(uVar8 * 0x29f3) >> 0x10) + iVar10 * 0x29f3 +
               ((int)((*puVar1 & 0xffff) * 0x1259) >> 0x10) + ((int)*puVar1 >> 0x10) * 0x1259 +
               iVar7 >> 5) + 1 >> 1;
      if (iVar5 < 0x8000) {
        if (iVar5 < -0x8000) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = (undefined2)iVar5;
        }
      }
      else {
        uVar4 = 0x7fff;
      }
      *param_2 = uVar4;
      iVar5 = (((int)((puVar1[4] & 0xffff) * 0x1259) >> 0x10) + ((int)puVar1[4] >> 0x10) * 0x1259 +
               iVar7 + ((int)(uVar8 * 0x61f) >> 0x10) + iVar10 * 0x61f +
               ((int)(uVar3 * 0x29f3) >> 0x10) + iVar9 * 0x29f3 >> 5) + 1 >> 1;
      if (iVar5 < 0x8000) {
        if (iVar5 < -0x8000) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = (undefined2)iVar5;
        }
      }
      else {
        uVar4 = 0x7fff;
      }
      param_2[1] = uVar4;
      puVar1 = puVar1 + 3;
      param_2 = param_2 + 2;
    }
    param_4 = param_4 - uVar6;
    param_3 = param_3 + uVar6 * 2;
    if (param_4 < 1) break;
    local_7c0[0] = local_7c0[uVar6];
    local_7c0[1] = local_7c0[uVar6 + 1];
    local_7c0[2] = local_7c0[uVar6 + 2];
    local_7c0[3] = local_7c0[uVar6 + 3];
  }
  uVar2 = local_7c0[uVar6 + 1];
  uVar3 = local_7c0[uVar6 + 2];
  uVar8 = local_7c0[uVar6 + 3];
  *param_1 = local_7c0[uVar6];
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar8;
  return;
}
