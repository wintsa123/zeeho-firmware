// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d559ea、FUN_ram_02d4ec5a、FUN_ram_02d61524、FUN_ram_02d60d5e、FUN_ram_02d60cac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d615c6
// 地址：0x2d615c6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d615c6(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;
  char local_23;
  ushort local_22;

  iVar4 = *(int *)(unaff_gp + -0x1e214) + 0x1800;
  local_22 = 0;
  FUN_ram_02d559ea(&local_22);
  iVar1 = *(int *)(unaff_gp + -0x1e214);
  *(undefined1 *)(iVar1 + 0x8007) = 0;
  if (local_22 < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_22 - 1 & 0xff;
  }
  *(char *)(iVar1 + 0x8009) = (char)uVar2;
  iVar3 = iVar4 + uVar2 * 0x200;
  *(undefined1 *)(iVar1 + 0x800a) = *(undefined1 *)(iVar3 + 0xc1);
  for (; iVar3 != iVar4; iVar4 = iVar4 + 0x200) {
    *(char *)(iVar1 + 0x8007) = *(char *)(iVar1 + 0x8007) + *(char *)(iVar4 + 0x20);
  }
  *(undefined1 *)(iVar1 + 0x800b) = 0;
  FUN_ram_02d4ec5a(&local_23);
  iVar4 = *(int *)(unaff_gp + -0x1e214);
  if (local_23 == '\x02') {
    *(char *)(iVar4 + 0x8008) = *(char *)(iVar4 + 0x8003) + -1;
  }
  else {
    *(undefined1 *)(iVar4 + 0x8008) = 0;
    FUN_ram_02d61524();
  }
  *(undefined1 *)(*(int *)(unaff_gp + -0x1e214) + 0x8006) =
       *(undefined1 *)(*(int *)(unaff_gp + -0x1e214) + 0x8007);
  FUN_ram_02d60d5e();
  FUN_ram_02d60cac();
  iVar4 = *(int *)(unaff_gp + -0x1e214);
  *(undefined1 *)(iVar4 + 0x8005) = 1;
  *(undefined4 *)(iVar4 + 0x8024) = param_1;
  FUN_ram_02d60eb4();
  return 0;
}
