// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02dbe576、FUN_ram_02db24a0、FUN_ram_02dbeb80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbec0c
// 地址：0x2dbec0c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbec0c(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 4) != 0x100) && (iVar1 = FUN_ram_02db2476(param_1,0x2000), iVar1 == 0)) {
    (**(code **)(param_1 + 0x3c0))
              (*(undefined4 *)(param_1 + 0x3bc),0x10000,*(code **)(param_1 + 0x3c0));
    iVar1 = FUN_ram_02dbe576(param_1,2);
    if (iVar1 < 0) {
      (**(code **)(param_1 + 0x3c8))
                (*(undefined4 *)(param_1 + 0x3c4),0x10000,*(code **)(param_1 + 0x3c8));
    }
    else {
      FUN_ram_02db24a0(param_1,0x2000);
    }
  }
  FUN_ram_02dbeb80(*(undefined4 *)(param_1 + 0x48c));
  return;
}
