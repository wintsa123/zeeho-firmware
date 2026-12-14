// 功能：功能未能确认。读取 0x80201418 的字，按 v0 是否为零选择路径，调用 0x8004f304。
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
