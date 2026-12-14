// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8003c068，返回处理结果。
// 名称：FUN_8010c068
// 地址：0x8010c068
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c068。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined1 FUN_8010c068(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  if (param_1 == '\x01') {
    puVar2 = puRam8003e944;
  }
  else {
    if (param_1 != '\0') {
      uVar1 = 0;
      if (param_1 == '\x02') {
        uVar1 = *puRam8003e948;
      }
      return uVar1;
    }
    puVar2 = puRam8003e940;
  }
  return *puVar2;
}
