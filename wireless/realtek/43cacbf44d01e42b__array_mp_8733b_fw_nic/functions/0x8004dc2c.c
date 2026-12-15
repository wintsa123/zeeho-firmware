// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004dbd4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_8004dc2c
// 地址：0x8004dc2c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004dc2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = iRam80204350 * 0x10;
  *(undefined4 *)(iVar1 + iRam80201848) = *puRam80201844;
  *(undefined4 *)(iVar1 + iRam8020184c) = param_1;
  *(undefined4 *)(iVar1 + iRam80201850) = param_2;
  *(undefined4 *)(iVar1 + iRam80201854) = param_3;
  iRam80204350 = iRam80204350 + 1;
  if (iRam80204350 == 0x100) {
    FUN_8004dbd4(0x10,1);
  }
  else if (iRam80204350 == 0x200) {
    FUN_8004dbd4(0x11,1);
    iRam80204350 = 0;
  }
  return;
}
