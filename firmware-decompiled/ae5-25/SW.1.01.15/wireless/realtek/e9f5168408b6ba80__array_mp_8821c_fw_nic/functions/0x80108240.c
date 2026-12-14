// 功能：功能未能确认。读取 0x8003e790 的字，写入 v0+0x0 指向的字，比较 a0 与 4096。
// 名称：FUN_80108240
// 地址：0x80108240
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038240。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108240(uint param_1,int param_2,uint param_3)

{
  int iVar1;

  if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
    iVar1 = iRam8003e2e0;
  }
  else {
    iVar1 = iRam8003e2e4;
  }
  *(uint *)((param_1 & 0xffff) + iVar1) = uRam8003e790 & param_3 | uRam8003e794 | param_2 << 0x19;
  return;
}
