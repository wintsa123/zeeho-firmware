// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5d838、FUN_ram_02e6869e、FUN_ram_02d10b6c，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e7700c，读写参数对象字段。
// 名称：FUN_ram_02e5ddc8
// 地址：0x2e5ddc8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5ddc8(void)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int unaff_gp;

  uVar1 = FUN_ram_02e5d838(0x28);
  *(undefined4 *)(unaff_gp + 0x1264) = uVar1;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e7700c,"DSP_InitSwbParams");
  FUN_ram_02e6869e("gSwbParams = %d\n",*(undefined4 *)(unaff_gp + 0x1264));
  puVar2 = *(undefined2 **)(unaff_gp + 0x1264);
  FUN_ram_02d10b6c(puVar2,0,0x100);
  *puVar2 = 0x700;
  puVar2[2] = 0xffff;
  puVar2[0x1e] = 8;
  puVar2[0x1f] = 0xc800;
  puVar2[1] = 0x100;
  puVar2[0x23] = 0x6608;
  return;
}
