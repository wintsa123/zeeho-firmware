// 功能：常驻轮询 0x80200254 事件字，分别应答并处理 0x8000、2、4、0x1000 等标志，每轮翻转进度标记。
// 名称：FUN_8010295c
// 地址：0x8010295c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003295c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010295c(void)

{
  uint uVar1;

  uVar1 = 0;
  do {
    uVar1 = uVar1 ^ 1;
    *piRam800371f8 = uVar1 + 0x8003295d;
    func_0x80011658();
    FUN_80102574();
    func_0x80011654();
    func_0x80011658();
    if ((uRam80200254 & 0x8000) != 0) {
      uRam80200254 = uRam80200254 & 0xffff7fff;
      FUN_801051a4();
    }
    func_0x80011654();
    func_0x80011658();
    if ((uRam80200254 & 2) != 0) {
      uRam80200254 = uRam80200254 & 0xfffffffd;
      FUN_80103c20();
      FUN_80103da8();
    }
    func_0x80011654();
    func_0x80011658();
    if ((uRam80200254 & 4) != 0) {
      uRam80200254 = uRam80200254 & 0xfffffffb;
      FUN_80103270();
      FUN_80102f94();
    }
    func_0x80011654();
    func_0x80011658();
    if ((uRam80200254 & 0x1000) != 0) {
      uRam80200254 = uRam80200254 & 0xffffefff;
      FUN_8010589c();
    }
    func_0x80011654();
    func_0x80011658();
    if ((uRam800372b8 & uRam80200254) != 0) {
      uRam80200254 = uRam800372bc & uRam80200254;
      FUN_801037b8();
    }
    func_0x80011654();
    (*pcRam802077f8)(uRam80208914);
  } while( true );
}
