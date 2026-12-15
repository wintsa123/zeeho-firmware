// 功能：在常驻循环中逐项清除并处理 0x80200254 的事件位，检查状态变化并在空闲时执行另一条调度路径。
// 名称：FUN_8010502c
// 地址：0x8010502c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003502c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010502c(void)

{
  uint uStack_18;

  uStack_18 = 0;
  do {
    uStack_18 = uStack_18 ^ 1;
    *piRam8003e2b0 = uStack_18 + 0x8003502d;
    func_0x80011658();
    FUN_80104c44();
    func_0x80011654();
    func_0x80011658();
    if ((uRam80200254 & 2) != 0) {
      uRam80200254 = uRam80200254 & 0xfffffffd;
      FUN_8010753c();
      FUN_801076c4();
    }
    func_0x80011654();
    func_0x80011658();
    if ((uRam80200254 & 4) != 0) {
      uRam80200254 = uRam80200254 & 0xfffffffb;
      FUN_801065f0();
      FUN_80106314();
    }
    func_0x80011654();
    func_0x80011658();
    if (((bRam8020453c & 0x7f) != 0) && (cRam80204544 != cRam80204540)) {
      FUN_801031e8(bRam8020453f >> 5);
    }
    if (uRam80200254 == 0) {
      FUN_8010383c();
    }
    func_0x80011654();
    func_0x80011658();
    if (((uRam80200254 & 0x10) != 0) &&
       (uRam80200254 = uRam80200254 & 0xffffffef, cRam80207eeb == '\0')) {
      FUN_80037f84();
    }
    func_0x80011654();
    func_0x80011658();
    if ((uRam80200254 & 0x100) != 0) {
      uRam80200254 = uRam80200254 & 0xfffffeff;
      FUN_80105e3c();
    }
    func_0x80011654();
    func_0x80011658();
    if ((uRam80200254 & 0x1000) != 0) {
      uRam80200254 = uRam80200254 & 0xffffefff;
      FUN_8010aab4();
    }
    func_0x80011654();
    func_0x80011658();
    if ((uRam8003e354 & uRam80200254) != 0) {
      uRam80200254 = uRam8003e484 & uRam80200254;
      if (((bRam8020453c & 0x7f) == 0) && (cRam80204544 == '\f')) {
        FUN_80106b90();
      }
      else {
        uRam80200254 = uRam80200254 | uRam8003e354;
      }
    }
    func_0x80011654();
    if ((cRam802061d3 == '\0') && ((*pbRam8003e488 & 1) != 0)) {
      *pbRam8003e488 = *pbRam8003e488 & 0xfe;
      FUN_80107a20(3);
    }
    if (cRam80207eec == '\x01') {
      FUN_80107a20(0xb);
      cRam80207eec = '\0';
    }
    (*pcRam802077f8)(uRam802084e4);
  } while( true );
}
