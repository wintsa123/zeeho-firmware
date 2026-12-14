// 功能：功能未能确认。读取 0x80037268 的字，写入 v1+0x0 指向的字，比较 v1 与 32，调用 0x80103370。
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
