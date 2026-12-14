// 功能：向 0x80207db0 转交输入的 4 字节，随后调用 0x80102ee4 使用首字节高三位更新状态。
// 名称：FUN_801019d0
// 地址：0x801019d0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800319d0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801019d0(undefined4 param_1)

{
  (*pcRam80207250)(0x80207db0,param_1,4);
  FUN_80102ee4();
  return;
}
