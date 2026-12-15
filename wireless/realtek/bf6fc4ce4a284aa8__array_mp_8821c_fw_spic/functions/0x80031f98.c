// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80031f5c，根据条件分支处理，返回处理结果。
// 名称：FUN_80031f98
// 地址：0x80031f98
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101f98。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80031f98(char param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == '\x11') {
    uVar1 = FUN_80031f5c(param_2);
  }
  else {
    *puRam80037268 = *puRam80037268 | uRam800372b8;
    uVar1 = 0xff;
  }
  return uVar1;
}
