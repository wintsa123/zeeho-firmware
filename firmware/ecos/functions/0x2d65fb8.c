// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02db5b56，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d660a4，根据条件分支处理。
// 名称：FUN_ram_02d65fb8
// 地址：0x2d65fb8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d65fb8(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;
  char local_21;

  local_21 = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x8a1,"VCD_NAV_AudioLangChg");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar2 = 2;
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) == 0) {
    FUN_ram_02d640d2(&local_21);
    uVar2 = 1;
    if (local_21 != '\0') {
      iVar1 = *(int *)(unaff_gp + -0x2558);
      if (*(char *)(iVar1 + 0xb4) == '\x03') {
        uVar3 = (*(int *)(iVar1 + 0x6c) + 1U) % *(uint *)(iVar1 + 0x70);
        iVar1 = FUN_ram_02db5b56(*(undefined4 *)(iVar1 + 0x60),uVar3);
        if (iVar1 == 0) {
          FUN_ram_02e6869e("[VCD] Support Multi Language\n");
          iVar1 = *(int *)(unaff_gp + -0x2558);
          *(uint *)(iVar1 + 0x6c) = uVar3;
          *(uint *)(iVar1 + 0xe8) = uVar3;
          uVar2 = 0;
          goto LAB_ram_02d660a4;
        }
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x8c4,"VCD_NAV_AudioLangChg");
        FUN_ram_02e6869e("[VCD] UnSupport Multi Language\n");
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x8b8,"VCD_NAV_AudioLangChg");
      }
      uVar2 = 3;
    }
  }
LAB_ram_02d660a4:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar2;
}
