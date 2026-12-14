// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80041c34，根据条件分支处理。
// 名称：FUN_80042100
// 地址：0x80042100
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80042100(void)

{
  if ((bRam802051d6 < bRam80206db9) &&
     (bRam80206dbc = bRam80206dbc + 1, bRam80206dbc <= bRam80206e71)) {
    cRam80206dc8 = cRam80206dc8 + '\x01';
    cRam80206dcd = (bRam80206db9 - 2) * '\b' + cRam80206db8;
    FUN_80041c34(cRam80206dc8,uRam80206dc9,cRam80206dcd,3);
  }
  return;
}
