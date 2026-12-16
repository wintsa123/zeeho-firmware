// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02e6ef76、FUN_ram_02e6f05a，使用字符串 "/VIDEO_TS"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4a14a
// 地址：0x2d4a14a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4a14a(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [20];
  undefined1 auStack_40 [32];

  FUN_ram_02d10b6c(auStack_40,0,0x20);
  FUN_ram_02e6c0e8(auStack_40,param_1 + 0x40);
  FUN_ram_02e6c0a2(auStack_40,"/VIDEO_TS");
  iVar1 = FUN_ram_02e6ef76(auStack_40);
  if (iVar1 != 0) {
    FUN_ram_02e6f05a();
    iVar1 = FUN_ram_02d49e06(param_1);
    if (iVar1 != 0) {
      return 1;
    }
    FUN_ram_02e6c0a2(auStack_40,"/VIDEO_TS.IFO");
    iVar1 = FUN_ram_02e6e7e8(auStack_40,1);
    if (-1 < iVar1) {
      FUN_ram_02d10b6c(auStack_60,0,0xc);
      iVar2 = FUN_ram_02e6ec88(iVar1,auStack_60,0xc);
      if (iVar2 != 0xc) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0x5fa,"_DI_DoIsDVDVideoDisc");
      }
      FUN_ram_02e6ecc0(iVar1);
      iVar1 = FUN_ram_02e6c11e(auStack_60,"DVDVIDEO-VMG",8);
      if (iVar1 == 0) {
        FUN_ram_02e6869e("DVD-Video found\n");
        iVar1 = FUN_ram_02d74a96(3,0,param_1 + 0x2c);
        if (iVar1 < 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0x605,"_DI_DoIsDVDVideoDisc");
          iVar1 = FUN_ram_02d746e6(0,0,param_1 + 0x2c);
          if (iVar1 < 0) {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0x607,"_DI_DoIsDVDVideoDisc");
          }
        }
        *(undefined4 *)(param_1 + 0x20) = 5;
        FUN_ram_02d49d80(param_1,6);
        if ((*(uint *)(unaff_gp + -0x20144) & 0x200) != 0) {
          FUN_ram_02d10b6c(auStack_54,0,0x14);
          FUN_ram_02e6c0e8(auStack_54,param_1 + 0x40);
          FUN_ram_02e6c0a2(auStack_54,"/VIDEO_RM");
          iVar1 = FUN_ram_02e6ef76(auStack_54);
          if (iVar1 == 0) {
            return 1;
          }
          FUN_ram_02e6f05a();
          FUN_ram_02e6869e("DVD+VR found\n");
          *(undefined4 *)(param_1 + 0x20) = 7;
          return 1;
        }
      }
    }
  }
  return 0;
}
