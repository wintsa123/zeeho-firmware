// 功能：循环翻转两个进度值，计数到 10 时向 0x802077f4 槽提交当前句柄与全 1 参数，再重置计数。
// 名称：FUN_8010290c
// 地址：0x8010290c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003290c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010290c(void)

{
  char cVar1;

  cVar1 = '\0';
  do {
    *puRam800371f8 = 0x8003290d;
    if (cVar1 == '\n') {
      (*pcRam802077f4)(uRam80208914,0xffffffff);
      cVar1 = '\0';
    }
    cVar1 = cVar1 + '\x01';
    *puRam800371f8 = 0x8003290e;
  } while( true );
}
