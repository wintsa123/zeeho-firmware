// 功能：功能未能确认。读取 0x80200490 的字，按 a0 是否为零选择路径，调用 0x8004f170。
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
