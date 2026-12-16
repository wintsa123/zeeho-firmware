// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、ID、FUN_ram_02e3afc4、FUN_ram_02e3b234、FUN_ram_02d10b6c，使用字符串 "[Disp][%s:%d] Invalid module ID(%d)! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3b878
// 地址：0x2e3b878
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3b878(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_gp;

  uVar1 = *(undefined1 *)(unaff_gp + param_1 * 0x18 + 0xa2f);
  if (param_1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid module ID(%d)!\n","DRV_VPP_Set_VideoDisable",0xf1b);
    return 4;
  }
  *(undefined1 *)(unaff_gp + 0xa2f) = 0;
  *(undefined1 *)(unaff_gp + 0xa30) = 1;
  if (*(char *)(unaff_gp + 0xa2c) == '\0') {
    *(undefined1 *)(unaff_gp + 0xa2c) = 1;
    FUN_ram_02e3afc4();
    FUN_ram_02e3b234(0);
  }
  if (param_2 == 0) {
    FUN_ram_02d10b6c(unaff_gp + 0xb80,0,0xc0);
    *(undefined1 *)(unaff_gp + 0xa3e) = 0;
    *(undefined1 *)(unaff_gp + 0xa35) = 0;
    *(undefined1 *)(unaff_gp + 0xa36) = 0;
    *(undefined1 *)(unaff_gp + 0xa2d) = 0;
    *(undefined1 *)(unaff_gp + 0xa31) = 0;
    if (param_3 != 0) {
      iVar2 = *(int *)(unaff_gp + 0xe94);
      *(undefined4 *)(iVar2 + 0x924) = 0x21;
      *(undefined4 *)(unaff_gp + 0x94c) = 0x21;
      *(uint *)(iVar2 + 0x900) = *(uint *)(iVar2 + 0x900) | 8;
      *(uint *)(unaff_gp + 0x948) = *(uint *)(unaff_gp + 0x948) | 8;
      *(undefined4 *)(iVar2 + 0x70) = 0x80800021;
      *(undefined2 *)(unaff_gp + 0x870) = 3;
      *(undefined1 *)(unaff_gp + 0xa32) = 0;
    }
    FUN_ram_02e3fbe8();
  }
  else if (param_2 == 3) {
    *(undefined1 *)(unaff_gp + 0xa3a) = 3;
    *(undefined4 *)(*(int *)(unaff_gp + 0xe94) + 0x70) = 0x80800021;
  }
  else {
    FUN_ram_02e6869e("[Disp][%s:%d] Undefined source access to UpdateDisplayEx : %d \n",
                     "DRV_VPP_Set_VideoDisable",0xf54,param_2);
  }
  *(undefined1 *)(unaff_gp + 0xa30) = 0;
  *(undefined1 *)(unaff_gp + 0xa2f) = uVar1;
  return 0;
}
