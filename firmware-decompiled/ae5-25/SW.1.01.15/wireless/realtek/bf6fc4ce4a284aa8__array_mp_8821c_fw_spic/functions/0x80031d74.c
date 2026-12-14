// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80101d74、0xffffffff，返回处理结果。
// 名称：FUN_80031d74
// 地址：0x80031d74
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101d74。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80031d74(byte param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;

  if ((param_1 & 3) == 0) {
    *pbRam80037580 = param_1;
    puVar1 = puRam80037594;
    *puRam80037594 = 0x30;
    uVar2 = *puRam80037584;
    *puVar1 = 0;
    return uVar2;
  }
  return 0xffffffff;
}
