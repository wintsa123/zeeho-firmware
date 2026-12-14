// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80032a1c、FUN_80032840，根据条件分支处理，返回处理结果。
// 名称：FUN_80105e48
// 地址：0x80105e48
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035e48。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80105e48(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;

  (*pcRam802074ec)(param_1,param_2);
  FUN_80032a1c(param_1);
  uVar1 = 0;
  if (cRam80207e63 == '\0') {
    uVar1 = FUN_80032840(0x80202e28,param_1,param_2,param_3);
  }
  return uVar1;
}
