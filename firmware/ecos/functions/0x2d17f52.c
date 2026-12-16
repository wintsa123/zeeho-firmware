// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e、FUN_ram_02e6db5a、FUN_ram_02e6dbc8，使用字符串 "%08x:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d17f52
// 地址：0x2d17f52
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17f52(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;
  undefined1 uStack_21;
  undefined4 *local_20;
  uint local_1c;

  uVar2 = 0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  uVar1 = FUN_ram_02d16bb0(param_1 + 3,&local_20);
  FUN_ram_02d16bb0(uVar1,&local_1c);
  do {
    if (local_1c <= uVar2) {
      return 0;
    }
    FUN_ram_02e6869e("%08x:",local_20);
    iVar3 = 0;
    do {
      if (local_1c <= iVar3 + uVar2) break;
      iVar3 = iVar3 + 4;
      FUN_ram_02e6869e(unaff_gp + -0x23b60,*local_20);
      local_20 = local_20 + 1;
    } while (iVar3 != 0x10);
    FUN_ram_02e6869e("\n");
    if (((uVar2 & 0x3ff) == 0) && (iVar3 = FUN_ram_02e6db5a(), iVar3 != 0)) {
      FUN_ram_02e6dbc8(&uStack_21);
      return 0;
    }
    uVar2 = uVar2 + 0x10;
  } while( true );
}
