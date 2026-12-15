// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80103370、FUN_80103a84，操作全局量 LAB_80033c16，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80103bc8
// 地址：0x80103bc8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033bc8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103bc8(char param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  if (0x1f < (byte)(param_1 - 0x40U)) {
    if (param_1 == '\0') {
      FUN_80103370(param_2);
    }
    else {
      if (param_1 != '\x01') {
        *puRam80037268 = *puRam80037268 | 1;
        *pcRam80037200 = param_1;
        uVar1 = 0xe;
        goto LAB_80033c16;
      }
      FUN_80103a84(param_2);
    }
  }
  uVar1 = 0;
LAB_80033c16:
  *param_2 = uVar1;
  return;
}
