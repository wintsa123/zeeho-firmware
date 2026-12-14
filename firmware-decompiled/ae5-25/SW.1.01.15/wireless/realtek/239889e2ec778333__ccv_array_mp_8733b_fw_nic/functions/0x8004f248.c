// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004f170、FUN_8004f1bc，根据条件分支处理。
// 名称：FUN_8004f248
// 地址：0x8004f248
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f248(undefined1 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  if (param_3 != 0xffffffff) {
    uVar1 = FUN_8004f170(param_1,param_2);
    uVar2 = (*pcRam80200490)(param_3);
    param_4 = param_4 << (uVar2 & 0x1f) & param_3 | ~param_3 & uVar1;
  }
  FUN_8004f1bc(param_1,param_2,param_4);
  (*pcRam80200744)(10);
  return;
}
