// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02e36660、FUN_ram_02e36480、FUN_ram_02e3669a，使用字符串 "[Disp][%s:%d] bExpMode=%d, bAspectRatio=%d, d…"，并访问全局量 LAB_ram_02e42ecc，根据条件分支处理。
// 名称：FUN_ram_02e42da8
// 地址：0x2e42da8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e42da8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;
  int local_4c;
  ushort local_48;
  ushort local_46;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 1;
  local_24 = 0;
  FUN_ram_02d10b6c(&local_4c,0,0x10);
  FUN_ram_02e6869e("[Disp][%s:%d] bExpMode=%d, bAspectRatio=%d, dAspectRatioExt=%d\n",
                   "MID_DISP_SetDispAspect",0x194,param_1,param_2,param_3);
  local_4c = 1;
  iVar1 = FUN_ram_02e36660(1);
  if (iVar1 != 1) {
    return 9;
  }
  FUN_ram_02e36480(&local_4c);
  uVar2 = (uint)local_48;
  uVar3 = (uint)local_46;
  local_3c = local_4c;
  if (param_2 == 1) {
    if (0x4571 < (uVar2 * 10000) / uVar3) {
      local_34 = (uVar2 * 100 - (uVar3 * 0x640) / 9) / (uVar2 << 1);
      goto LAB_ram_02e42ecc;
    }
    local_2c = (uVar3 * 100 + uVar2 * -0x3840) / (uVar3 << 1);
LAB_ram_02e42ef0:
    local_34 = 0;
  }
  else {
    if (param_2 != 2) {
      local_2c = 0;
      local_34 = 0;
      iVar1 = 0;
      goto LAB_ram_02e42efa;
    }
    if ((uVar2 * 10000) / uVar3 < 0x3416) {
      local_2c = (uVar3 * 100 + uVar2 * -0x4b0) / (uVar3 << 1);
      goto LAB_ram_02e42ef0;
    }
    local_34 = (uVar2 * 100 - (uVar3 * 400) / 3) / (uVar2 << 1);
LAB_ram_02e42ecc:
    local_2c = 0;
  }
  iVar1 = param_2;
LAB_ram_02e42efa:
  local_28 = 1;
  *(int *)(unaff_gp + -0x1de94 + local_4c * 4) = param_2;
  local_24 = 0;
  local_38 = local_34;
  local_30 = local_2c;
  FUN_ram_02e3669a(&local_3c,iVar1);
  return 0;
}
