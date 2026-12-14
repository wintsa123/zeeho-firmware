// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004f170，根据条件分支处理，返回处理结果。
// 名称：FUN_8004f1fc
// 地址：0x8004f1fc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_8004f1fc(undefined1 param_1,undefined2 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_3 == 0xffffffff) {
    uVar1 = FUN_8004f170(param_1,param_2);
  }
  else {
    uVar1 = FUN_8004f170(param_1,param_2);
    uVar2 = (*pcRam80200490)(param_3);
    uVar1 = (param_3 & uVar1) >> (uVar2 & 0x1f);
  }
  return uVar1;
}
