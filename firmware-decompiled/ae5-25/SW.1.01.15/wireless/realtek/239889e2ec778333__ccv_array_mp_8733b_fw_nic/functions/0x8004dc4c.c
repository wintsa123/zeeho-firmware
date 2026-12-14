// 功能：功能未能确认。读取 0x8020184c 的字，写入 v1+0x0 指向的字，比较 s0 与 256，调用 0x8004dbf4。
// 名称：FUN_8004dc4c
// 地址：0x8004dc4c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004dc4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = iRam80204368 * 0x10;
  *(undefined4 *)(iVar1 + iRam80201850) = *puRam8020184c;
  *(undefined4 *)(iVar1 + iRam80201854) = param_1;
  *(undefined4 *)(iVar1 + iRam80201858) = param_2;
  *(undefined4 *)(iVar1 + iRam8020185c) = param_3;
  iRam80204368 = iRam80204368 + 1;
  if (iRam80204368 == 0x100) {
    FUN_8004dbf4(0x10,1);
  }
  else if (iRam80204368 == 0x200) {
    FUN_8004dbf4(0x11,1);
    iRam80204368 = 0;
  }
  return;
}
