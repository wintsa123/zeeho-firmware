// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f19658、FUN_00f57ed8、FUN_00f19ce4、full、FUN_00f1a4a8，使用字符串 "bootargs"，并访问全局量 DAT_00f61c7d，根据条件分支处理。
// 名称：FUN_00f1bc2c
// 地址：0xf1bc2c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1bc2c(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  uVar1 = FUN_00f19658("bootargs");
  puVar2 = (undefined1 *)FUN_00f19658("mtdparts");
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_00f61c7d;
    iVar3 = 1;
  }
  else {
    iVar3 = FUN_00f57ed8();
    iVar3 = iVar3 + 2;
  }
  iVar4 = FUN_00f57ed8(uVar1);
  iVar5 = FUN_00f57ed8(
                      "res_rtos=0x%x@0x%x res_linux=0x%x@0x%x res_permanent=0x%x@0x%x res_iop=0x%x@0x%x res_rtcfg=0x%x@0x%x res_vd=0x%x@0x%x res_rttrack=0x%x@0x%x res_chunkmem=0x%x@0x%x res_fb0=0x%x@0x%x res_fb1=0x%x@0x%x res_fb2=0x%x@0x%x sp_bootup_prot=%dM@0x%x mem=%dM@0x00 vmalloc=320M "
                      );
  iVar3 = iVar4 + iVar5 + 0x80 + iVar3;
  if (0x800 < iVar3) {
    FUN_00f19ce4("%s, %d: command line too long (%d > %d). \n","common/cmd_bootsp.c",0x746,iVar3,
                 0x800);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (0x7ce < iVar3) {
    FUN_00f19ce4("\n\n\n\nWarning: command line buffer close to full (%d / %d). \n\n\n\n",iVar3,
                 0x800);
  }
  iVar4 = FUN_00f1a4a8(iVar3);
  if (iVar4 == 0) {
    FUN_00f19ce4("error: malloc newcmd failed, len=%u\n",iVar3);
    return;
  }
  FUN_00f58d88(iVar4,
               "%s %s res_rtos=0x%x@0x%x res_linux=0x%x@0x%x res_permanent=0x%x@0x%x res_iop=0x%x@0x%x res_rtcfg=0x%x@0x%x res_vd=0x%x@0x%x res_rttrack=0x%x@0x%x res_chunkmem=0x%x@0x%x res_fb0=0x%x@0x%x res_fb1=0x%x@0x%x res_fb2=0x%x@0x%x sp_bootup_prot=%dM@0x%x mem=%dM@0x00 vmalloc=320M "
               ,uVar1,puVar2,0x500000,0x2d00000,0x1000000,0,0x900000,0x2400000,0x10000,0x2400000,
               0x2800,0x28c2000,0x1000,0x28c1000,0,0x2cbb000,0x400000,0x3400000,0x4b0000,0x2411000,0
               ,0x28c1000,0,0x28c1000,0x14,0x1000000,0x80);
  FUN_00f19204("bootargs",iVar4);
  FUN_00f1a278(iVar4);
  return;
}
