// 功能：控制器模式切换的等待与重试处理，根据反馈、时间差和配置次数决定重发或退出，维护 +0x16 的计数及 +0x17 的等待标志。
// 名称：FUN_0802fdf4
// 地址：0x802fdf4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802fdf4(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;

  if (*(char *)(param_1 + 0x17) == '\0') {
    *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + '\x01';
    if (((&DAT_080548ec)[param_3 * 4] == '\0') &&
       (iVar4 = FUN_0802f908(param_2,(&DAT_080548ed)[param_3 * 4],&DAT_080548ec,0,param_4),
       iVar4 == 0)) {
      *(undefined1 *)(param_1 + 0x17) = 1;
      uVar3 = 0;
    }
    else if (*_DAT_20006c00 < *(byte *)(param_1 + 0x16)) {
      *(undefined1 *)(param_1 + 0x16) = 0;
      uVar3 = 4;
    }
    else {
      uVar3 = 2;
    }
  }
  else {
    cVar1 = (&DAT_080548ec)[param_3 * 4];
    if ((cVar1 == '\0') && (iVar4 = FUN_0802f9a0(param_2), iVar4 == 0)) {
      *(undefined1 *)(param_1 + 0x16) = 0;
      *(undefined1 *)(param_1 + 0x17) = 0;
      if ((&DAT_080548ee)[param_3 * 4] == '\0') {
        iVar4 = FUN_0802f908(param_2,(&DAT_080548ef)[param_3 * 4]);
        bVar5 = *(char *)(param_1 + 0x16) + 1;
        *(byte *)(param_1 + 0x16) = bVar5;
        if (iVar4 == 0) {
          *(undefined1 *)(param_1 + 0x17) = 1;
          return 3;
        }
      }
      else {
        if ((&DAT_080548ee)[param_3 * 4] == '\x01') {
          return 3;
        }
        bVar5 = 1;
        *(undefined1 *)(param_1 + 0x16) = 1;
      }
      if (*_DAT_20006c00 < bVar5) {
        *(undefined1 *)(param_1 + 0x16) = 0;
        uVar3 = 4;
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      iVar4 = FUN_0803e584();
      pbVar2 = _DAT_20006c00;
      if ((uint)(iVar4 - *(int *)(param_1 + 8)) < *(uint *)(_DAT_20006c00 + 4)) {
        uVar3 = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x17) = 0;
        if ((uint)*pbVar2 < (uint)*(byte *)(param_1 + 0x16)) {
          *(undefined1 *)(param_1 + 0x16) = 0;
          uVar3 = 4;
        }
        else {
          iVar4 = *(byte *)(param_1 + 0x16) + 1;
          *(char *)(param_1 + 0x16) = (char)iVar4;
          if ((cVar1 == '\0') &&
             (iVar4 = FUN_0802f908(param_2,(&DAT_080548ed)[param_3 * 4],iVar4,&DAT_080548ec,param_4)
             , iVar4 == 0)) {
            *(undefined1 *)(param_1 + 0x17) = 1;
            uVar3 = 0;
          }
          else if (*_DAT_20006c00 < *(byte *)(param_1 + 0x16)) {
            *(undefined1 *)(param_1 + 0x16) = 0;
            uVar3 = 4;
          }
          else {
            uVar3 = 2;
          }
        }
      }
    }
  }
  return uVar3;
}
