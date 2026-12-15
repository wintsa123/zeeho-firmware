// 功能：向 QMI8658 写入控制命令，轮询完成状态，失败时记录命令码。
// 名称：FUN_08034b30
// 地址：0x8034b30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08034b30(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  char local_21;

  uVar4 = 0;
  local_21 = '\0';
  cVar5 = '\x03';
  do {
    FUN_080348c4(10,param_1);
    FUN_080348f0(0x2d,&local_21,1);
    if ((-1 < local_21) && (uVar3 = uVar4 + 1, bVar1 = uVar4 < 100, uVar4 = uVar3, bVar1)) {
      do {
        FUN_0803b908(1);
        FUN_080348f0(0x2d,&local_21,1);
        if (local_21 < '\0') break;
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x65);
    }
    FUN_080348c4(10,0);
    FUN_080348f0(0x2d,&local_21,1);
    if (local_21 < '\0') {
      uVar3 = 1;
      do {
        FUN_0803b908(1);
        FUN_080348f0(0x2d,&local_21,1);
        if (-1 < local_21) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x65);
      bVar1 = 99 < uVar4;
      uVar4 = uVar3;
      if (bVar1) goto LAB_08034be4;
      if (uVar3 < 100) {
        return true;
      }
      bVar1 = false;
      bVar2 = true;
    }
    else {
      if (uVar4 < 100) {
        return true;
      }
      uVar4 = 0;
LAB_08034be4:
      bVar1 = uVar4 < 100;
      bVar2 = false;
    }
    cVar5 = cVar5 + -1;
    if (cVar5 == '\0') {
      if ((!bVar2) || (bVar1 == false)) {
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                     ,0x181,"qmi8658_send_ctl9cmd fail cmd=%d",param_1);
        bVar1 = false;
      }
      return bVar1;
    }
  } while( true );
}
