// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，读写参数对象字段。
// 名称：FUN_8004f4f8
// 地址：0x8004f4f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x8004f50e) */

void FUN_8004f4f8(int param_1)

{
  *(char *)(param_1 + iRam80201b28) = (char)((uint)bRam80206bb8 % 0x3f << 2);
  bRam80206bb8 = bRam80206bb8 + 1;
  return;
}
