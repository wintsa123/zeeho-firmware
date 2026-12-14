// 功能：功能未能确认。读取 0x802073c4 的字，写入 v1+0x10 指向的字节，经 0x802073c4 回调。
// 名称：FUN_80105a38
// 地址：0x80105a38
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035a38。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105a38(undefined1 *param_1)

{
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;

  uStack_10 = *param_1;
  uStack_f = param_1[1];
  uStack_e = param_1[2];
  uStack_d = param_1[3];
  uStack_c = param_1[4];
  uStack_b = 0;
  uStack_a = 0;
  (*pcRam802073c4)(0x30,7,&uStack_10);
  return;
}
