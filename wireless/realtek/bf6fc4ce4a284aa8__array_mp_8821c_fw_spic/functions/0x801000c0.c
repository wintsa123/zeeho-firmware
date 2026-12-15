// 功能：记录执行地址 0x800300c1，顺序调用 ROM 和本地初始化例程，建立两组带栈地址的上下文并进入自跳转。
// 名称：FUN_801000c0
// 地址：0x801000c0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800300c0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801000c0(void)

{
  *puRam800371f8 = 0x800300c1;
  func_0x80000250();
  FUN_800319a8();
  FUN_80031598();
  FUN_80031620();
  FUN_80031858();
  FUN_80031698();
  FUN_800318cc();
  FUN_80030fe0();
  (*pcRam802077b4)();
  uRam80200194 = 0x8020a800;
  uRam80206930 = (*pcRam802077c0)(0x80200188,0);
  uRam80208914 = (*pcRam802077f0)(0x80207868,1);
  uRam80207834 = 0x8020ac00;
  uRam8020890c = (*pcRam802077c0)(0x80207828,0);
  FUN_80103ff0();
  *puRam800372b4 = *puRam800372b4 | 0x8000;
  FUN_801026a4(0,0xff7f,1);
  (*pcRam802077b8)();
  func_0x80011654();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
