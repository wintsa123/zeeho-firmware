// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e7e8、FUN_ram_02e6869e、s、FUN_ram_02d10b6c、FUN_ram_02d7515a，使用字符串 "%s(%d):%s(): error! "，并访问全局量 DAT_ram_02e8de24，根据条件分支处理。
// 名称：FUN_ram_02d7abfe
// 地址：0x2d7abfe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7abfe(undefined1 *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined1 *local_34;

  iVar1 = FUN_ram_02e6e7e8(&DAT_ram_02e8de24,3);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cd_text.c",0x4f,"_CDDA_Text_GetRodata");
  }
  else {
    if (param_1 == (undefined1 *)0x0) {
      pcVar2 = "-- param error\n";
    }
    else {
      iVar4 = 0;
      do {
        FUN_ram_02d10b6c(param_1,0,param_2);
        local_44 = 5;
        local_40 = 1;
        local_3c = 1;
        local_38 = 4;
        local_34 = param_1;
        iVar3 = FUN_ram_02d7515a(iVar1,0x200e,&local_44,5);
        if (iVar3 == 0) break;
        if (iVar3 < 0) {
          FUN_ram_02e6869e("-- 1nd read_toc_info fail\n");
          FUN_ram_02e6ecc0(iVar1);
          return 0xfe;
        }
        iVar3 = iVar4 + 1;
        FUN_ram_02e6869e("READ CD TEXT retry:%x\n",iVar4);
        iVar4 = iVar3;
      } while (iVar3 != 6);
      uVar5 = CONCAT11(*param_1,param_1[1]) + 2;
      if (CONCAT11(*param_1,param_1[1]) + 1 < 0x800) {
        FUN_ram_02e6869e("[ATA] CD-TEXT Data length : %d\n",uVar5);
        FUN_ram_02d10b6c(param_1,0,param_2);
        if (param_2 < uVar5) {
          uVar5 = param_2;
        }
        local_40 = 1;
        local_3c = 1;
        local_38 = uVar5 & 0xfffffffe;
        local_44 = 5;
        local_34 = param_1;
        iVar4 = FUN_ram_02d7515a(iVar1,0x200e,&local_44);
        if (iVar4 == 0) {
          FUN_ram_02e6ecc0(iVar1);
          return 0;
        }
        pcVar2 = "-- 2nd read_toc_info fail\n";
      }
      else {
        pcVar2 = "-- Read CD-TEXT length error\n";
      }
    }
    FUN_ram_02e6869e(pcVar2);
    FUN_ram_02e6ecc0(iVar1);
  }
  return 0xff;
}
