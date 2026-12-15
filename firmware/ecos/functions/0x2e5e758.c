// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "DSP::%s:%x:0x%08x "，并访问全局量 PTR_DAT_ram_02ebc214_ram_02ebc39c，根据条件分支处理。
// 名称：FUN_ram_02e5e758
// 地址：0x2e5e758
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e758(uint param_1,int param_2)

{
  int unaff_gp;

  if (((((param_2 == 0xcdef) || (param_2 == 0xdede)) || (param_2 == 0xfedc)) ||
      ((param_2 == 0xcece || (param_2 == 0xaeae)))) ||
     ((param_2 == 0xc0c ||
      ((((int)(uint)*(ushort *)(unaff_gp + -0x1ec86) >> (param_1 >> 0x18 & 0xf) & 1U) != 0 &&
       (((int)(uint)*(ushort *)(unaff_gp + -0x1ec88) >> (param_1 >> 0x14 & 0xf) & 1U) != 0)))))) {
    FUN_ram_02e6869e("DSP::%s:%x:0x%08x\n",
                     (&PTR_DAT_ram_02ebc214_ram_02ebc39c)[param_1 >> 0x18 & 0xf]);
  }
  return;
}
