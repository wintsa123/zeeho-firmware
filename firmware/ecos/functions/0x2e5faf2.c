// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5d838、FUN_ram_02e6c0e8、FUN_ram_02e5fa5e，使用字符串 "/mnt/sda1/dsp.log"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e5faf2
// 地址：0x2e5faf2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5faf2(void)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x208c8) == 0) {
    *(undefined4 *)(unaff_gp + 0x208d4) = 0xa000;
    uVar1 = FUN_ram_02e5d838(0x4c);
    *(undefined4 *)(unaff_gp + 0x208cc) = uVar1;
    FUN_ram_02e6c0e8(unaff_gp + 0x208a8,"/mnt/sda1/dsp.log");
    FUN_ram_02e5fa5e(unaff_gp + 0x208a8);
    return;
  }
  return;
}
