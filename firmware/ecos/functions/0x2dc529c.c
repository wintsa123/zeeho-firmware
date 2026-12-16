// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc5276，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc529c
// 地址：0x2dc529c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc529c(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 4) != 0x100) {
    (**(code **)(param_1 + 0x300))
              (*(undefined4 *)(param_1 + 0x2fc),0x10000,*(code **)(param_1 + 0x300));
    iVar1 = FUN_ram_02dc5276(param_1,2);
    if (iVar1 < 0) {
      (**(code **)(param_1 + 0x308))
                (*(undefined4 *)(param_1 + 0x304),0x10000,*(code **)(param_1 + 0x308));
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0x2f8) + 0x18) = 0;
  return;
}
