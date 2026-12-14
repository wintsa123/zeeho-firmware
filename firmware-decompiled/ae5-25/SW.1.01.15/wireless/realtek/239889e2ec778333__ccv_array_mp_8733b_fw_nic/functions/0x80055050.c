// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004f304，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80055050
// 地址：0x80055050
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80055050(int param_1)

{
  undefined4 uVar1;

  uVar1 = uRam80201418;
  if (**(char **)(param_1 + 0x48) == '\0') {
    FUN_8004f304(0,uRam80201418,1);
    FUN_8004f304(0,uVar1,0);
    FUN_8004f304(0,uVar1,1);
  }
  return;
}
