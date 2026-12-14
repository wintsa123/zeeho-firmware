// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfff0，返回处理结果。
// 名称：FUN_80047214
// 地址：0x80047214
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80047214(void)

{
  if (((*(ushort *)(iRam802046dc + 0x12) < 0xfff0) && (*(ushort *)(iRam802046dc + 0x22) < 0xfff0))
     && (uRam80204864 <= uRam80201834)) {
    return uRam80201834 < uRam80204868;
  }
  return true;
}
