// 功能：功能未能确认。读取 0x80207f38 的字节，按 v0 是否为零选择路径，调用 0x80107ef4。
// 名称：FUN_80107f2c
// 地址：0x80107f2c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037f2c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107f2c(undefined1 param_1,undefined2 param_2,byte param_3)

{
  byte bVar1;

  FUN_80107ef4();
  if (cRam80207f38 != '\0') {
    FUN_80107ec8(param_1,param_2);
    FUN_80107ef4();
    bVar1 = 1;
    if (cRam80207f39 == '\0') {
      for (; bVar1 < param_3; bVar1 = bVar1 + 1) {
        FUN_80107ec8(param_1,param_2);
        FUN_80107ef4();
        FUN_80107ec8(param_1,param_2);
        FUN_80107ef4();
      }
    }
    else {
      while ((*pbRam8003e77c & 0x10) == 0) {
        FUN_80107ec8(param_1,param_2);
        FUN_80107ef4();
      }
    }
  }
  return;
}
