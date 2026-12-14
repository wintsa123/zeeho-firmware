// 功能：功能未能确认。读取 0x8003e96c 的字，写入 a0+0x0 指向的字节，按 v1 是否为零选择路径。
// 名称：FUN_80033eb8
// 地址：0x80033eb8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103eb8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80033eb8(byte param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;

  if ((param_1 & 3) == 0) {
    *pbRam8003e96c = param_1;
    puVar1 = puRam8003e980;
    *puRam8003e980 = 0x30;
    uVar2 = *puRam8003e970;
    *puVar1 = 0;
    return uVar2;
  }
  return 0xffffffff;
}
