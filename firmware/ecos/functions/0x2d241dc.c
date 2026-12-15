// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e61e18、FUN_ram_02e6ac52、FUN_ram_02e6a5da，使用字符串 "[DOV]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d241dc
// 地址：0x2d241dc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d241dc(undefined2 *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  FUN_ram_02d10b6c(&local_18,0,8);
  iVar1 = FUN_ram_02e61e18(&local_18);
  *param_1 = 0x104;
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 2) = local_18;
  }
  else {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da("init usb disc failed, set default value");
    local_14 = 0xff;
    *(undefined4 *)(param_1 + 2) = 0xff;
  }
  *(undefined4 *)(param_1 + 4) = local_14;
  return;
}
