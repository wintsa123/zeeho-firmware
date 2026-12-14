// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtl_read_special、FUN_8010038c、FUN_80100420、FUN_80100254、FUN_80101fa8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_801001a8
// 地址：0x801001a8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// rtl_* 表示字节码推断的扩展操作，特殊寄存器编号按低五位记录，硬件语义待核。
// 执行地址 0x800301a8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801001a8(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = rtl_read_special(0xd);
  if ((uVar2 & 0x7c) == 0) {
    rtl_read_special(0xc);
    if (iRam80207248 == 0) {
      FUN_8010038c();
      return;
    }
    FUN_80100420();
    return;
  }
  if (((uVar2 & 0x7c) == 0x28) && (iVar1 = rtl_read_special(0xe), *(short *)(iVar1 + -1) == -0x146))
  {
    uRam8020691c = 1;
    FUN_80100254();
    return;
  }
  uRamb86401bc = 0xec00;
  FUN_80101fa8();
  return;
}
