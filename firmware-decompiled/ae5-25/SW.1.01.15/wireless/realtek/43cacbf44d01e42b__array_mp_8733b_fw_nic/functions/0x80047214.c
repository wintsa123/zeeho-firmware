// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfff0，返回处理结果。
// 名称：FUN_80047214
// 地址：0x80047214
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80047214(void)

{
  if (((*(ushort *)(iRam802046c4 + 0x12) < 0xfff0) && (*(ushort *)(iRam802046c4 + 0x22) < 0xfff0))
     && (uRam8020484c <= uRam8020182c)) {
    return uRam8020182c < uRam80204850;
  }
  return true;
}
