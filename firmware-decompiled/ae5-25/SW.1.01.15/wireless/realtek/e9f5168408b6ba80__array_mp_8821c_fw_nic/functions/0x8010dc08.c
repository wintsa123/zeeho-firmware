// 功能：功能未能确认。向 0x802084d0 写入字节，向 0x802084d2 写入字节，调用 0x80106550。
// 名称：FUN_8010dc08
// 地址：0x8010dc08
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003dc08。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010dc08(undefined1 param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 auStackX_0 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  puVar1 = puRam8003e9bc;
  *puRam8003e9bc = 0x41;
  *puVar1 = 0x45;
  *pbRam8003e9b4 = *pbRam8003e9b4 & 0xfe;
  uRam802084d0 = 0;
  uRam802084d1 = 0;
  uRam802084d2 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  auStackX_0[0] = param_1;
  uVar2 = FUN_80106550(&uStack_18,1,1,auStackX_0);
  FUN_80106598(2,&uStack_18,uVar2);
  return;
}
