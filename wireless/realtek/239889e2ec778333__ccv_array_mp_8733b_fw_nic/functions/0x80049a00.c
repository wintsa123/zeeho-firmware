// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x802070e8、0x104，返回处理结果。
// 名称：FUN_80049a00
// 地址：0x80049a00
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80049a00(void)

{
  bool bVar1;

  bVar1 = (bRam802070e8 & 3) == 0;
  if (bVar1) {
    *pbRam80201b48 = bRam802070e8 & 3;
    (*pcRam80200174)(0x802070e8,0,0x104);
    uRam802070ec = 0x66;
    uRam802070f4 = 0x66;
    uRam802070e9 = 0xff;
    bRam802070e8 = bRam802070e8 & 0x83 | 1;
    uRam802070f0 = 1;
  }
  return bVar1;
}
