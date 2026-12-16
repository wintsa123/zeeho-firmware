// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02ddc738、FUN_ram_02e6869e、FUN_ram_02ddc66c，使用字符串 "0x%x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d17136
// 地址：0x2d17136
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17136(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;

  local_24 = 0;
  local_20 = 0;
  local_1c = 0xffffffff;
  uVar1 = FUN_ram_02d16bb0(param_1 + 0xb,&local_24);
  FUN_ram_02d16bb0(uVar1,&local_20);
  puVar2 = (undefined1 *)FUN_ram_02ddc738(local_24);
  for (puVar4 = puVar2; (int)puVar4 - (int)puVar2 < local_20; puVar4 = puVar4 + 1) {
    FUN_ram_02e6869e("0x%x ",*puVar4);
  }
  iVar3 = FUN_ram_02ddc66c(local_24,local_20,&local_1c);
  if (iVar3 == 0) {
    FUN_ram_02e6869e("\nint value = %d \n",local_1c);
  }
  else {
    FUN_ram_02e6869e("\nsp_vd_get_int error\n");
  }
  return 0;
}
