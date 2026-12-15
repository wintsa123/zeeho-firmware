// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e71cc8、FUN_ram_02d14b68、FUN_ram_02d13e50、FUN_ram_02d13d10、FUN_ram_02e71b88，使用字符串 "log10"，并访问全局量 LAB_ram_02e6c5b4，根据条件分支处理。
// 名称：FUN_ram_02e6c4ea
// 地址：0x2e6c4ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e6c4ea(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_gp;
  undefined8 uVar6;
  undefined4 local_58;
  char *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;

  uVar6 = FUN_ram_02e71cc8();
  iVar5 = *(int *)(unaff_gp + -0x1e5e4);
  if (((iVar5 == 2) || (local_38 = FUN_ram_02d14b68(param_1,param_2,param_1,param_2), local_38 != 0)
      ) || (iVar1 = FUN_ram_02d13e50(param_1,param_2,0,0), 0 < iVar1)) {
    return uVar6;
  }
  local_54 = "log10";
  local_50 = param_1;
  local_4c = param_2;
  local_48 = param_1;
  local_44 = param_2;
  if (iVar5 == 4) {
    local_40 = 0xe0000000;
    local_3c = 0xc7efffff;
    iVar1 = FUN_ram_02d13d10(param_1,param_2,0,0);
    if (iVar1 == 0) {
      local_58 = 2;
LAB_ram_02e6c5b4:
      iVar5 = FUN_ram_02e71b88(&local_58);
      if (iVar5 != 0) goto LAB_ram_02e6c5c6;
    }
    else {
LAB_ram_02e6c5a2:
      local_58 = 1;
      if (iVar5 != 1) goto LAB_ram_02e6c5b4;
    }
    puVar2 = (undefined4 *)FUN_ram_02e6cea4();
    uVar4 = 0x21;
  }
  else {
    local_40 = 0;
    local_3c = 0xfff00000;
    iVar1 = FUN_ram_02d13d10(param_1,param_2,0,0);
    if (iVar1 != 0) goto LAB_ram_02e6c5a2;
    local_58 = 2;
    if (iVar5 != 1) goto LAB_ram_02e6c5b4;
    puVar2 = (undefined4 *)FUN_ram_02e6cea4();
    uVar4 = 0x22;
  }
  *puVar2 = uVar4;
LAB_ram_02e6c5c6:
  iVar5 = local_38;
  if (local_38 != 0) {
    piVar3 = (int *)FUN_ram_02e6cea4();
    *piVar3 = iVar5;
  }
  return CONCAT44(local_3c,local_40);
}
