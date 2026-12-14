// 功能：功能未能确认。读取 0x80207278 的字，写入 v1+0x10 指向的字节，按 s0 是否为零选择路径，调用 0x8010186c。
// 名称：FUN_8010189c
// 地址：0x8010189c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003189c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010189c(undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 auStack_20 [2];
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined2 uStack_12;

  cVar1 = param_1[1];
  uVar2 = *param_1;
  if (cVar1 != '\0') {
    FUN_8010186c(cVar1,uVar2);
    (*pcRam80207278)(cVar1,uVar2,0x53);
  }
  auStack_20[0] = 0x20;
  uStack_12 = 3;
  uStack_1e = *puRam8003e34c;
  uStack_1d = uRam80206906;
  uStack_1c = uRam80206907;
  (*pcRam802072b8)(auStack_20);
  return;
}
