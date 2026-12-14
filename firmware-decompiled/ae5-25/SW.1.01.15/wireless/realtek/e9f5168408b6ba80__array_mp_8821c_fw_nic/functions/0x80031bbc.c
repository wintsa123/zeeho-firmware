// 功能：功能未能确认。向 0x80200218 写入半字，调用 0x80104d74。
// 名称：FUN_80031bbc
// 地址：0x80031bbc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101bbc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031bbc(void)

{
  uRam80200218 = 0;
  FUN_80104d74(1,2,0);
  FUN_80104d74(1,3,uRam80200218 >> 8);
  return;
}
