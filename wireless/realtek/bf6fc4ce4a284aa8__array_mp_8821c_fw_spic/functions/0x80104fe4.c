// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80104fac，根据条件分支处理。
// 名称：FUN_80104fe4
// 地址：0x80104fe4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034fe4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104fe4(void)

{
  if (cRam802088a2 == '\x01') {
    cRam802088a2 = '\0';
    FUN_80104fac();
  }
  else if ((((int)(uint)bRam802088a0 >> (bRam8020889c & 0x1f) & 1U) != 0) &&
          (((int)(uint)bRam802088a0 >> ((bRam8020889c ^ 1) & 0x1f) & 1U) != 0)) {
    uRam802088a1 = 1;
  }
  return;
}
