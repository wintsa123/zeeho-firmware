// 功能：打开 CD-ROM 设备：检查介质/托盘状态、处理锁定与独占打开，按盘片类型设置音频/数据模式并调用对应打开流程。
// 名称：cdrom_open
// 地址：0xc05b7a10
// 组件：Linux
// 反编译器：Ghidra 12.2

int cdrom_open(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iStack_64;
  ushort uStack_5e;
  uint auStack_44 [2];
  undefined1 uStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  param_1[0xb] = param_1[0xb] + 1;
  if ((param_3 << 0x19 < 0) && (param_1[8] << 0x1d < 0)) {
    iVar2 = (**(code **)*param_1)(param_1,1);
    if (iVar2 == 0) {
      return 0;
    }
    goto LAB_c05b7a3a;
  }
  puVar6 = (undefined4 *)*param_1;
  if ((code *)puVar6[2] == (code *)0x0) {
LAB_c05b7a6a:
    cdrom_count_tracks(param_1,auStack_44);
    if (iStack_34 == 1) goto LAB_c05b7ba6;
    if ((auStack_44[0] == 0) && (param_1[8] << 0x1b < 0)) {
      iVar2 = -0x7c;
      uVar5 = *(uint *)(*param_1 + 0x34) & ~param_1[5];
    }
    else {
      iVar2 = (*(code *)*puVar6)(param_1,0);
      uVar5 = *(uint *)(*param_1 + 0x34) & ~param_1[5];
      if (iVar2 == 0) {
        if (((int)(uVar5 << 0x1d) < 0) && (param_1[8] << 0x1c < 0)) {
          (*(code *)puVar6[6])(param_1,1);
          uVar5 = *(uint *)(*param_1 + 0x34) & ~param_1[5];
        }
        if ((int)(uVar5 << 0x13) < 0) {
          __memzero(auStack_44,0x2c);
          __memzero(&iStack_64,0x20);
          iStack_34 = 0x20;
          uStack_3c = 0x20;
          uStack_28 = 2;
          uStack_20 = 700;
          auStack_44[0] = 0x46;
          uStack_24 = 1;
          piStack_38 = &iStack_64;
          iVar2 = (**(code **)(*param_1 + 0x3c))(param_1,auStack_44);
          uVar4 = 0xffff;
          if (iVar2 == 0) {
            uVar4 = uStack_5e << 8 | uStack_5e >> 8;
          }
          *(ushort *)((int)param_1 + 0x4e) = uVar4;
        }
        if (-1 < param_3 << 0x1e) {
          return 0;
        }
        iVar2 = cdrom_is_mrw(param_1,&iStack_64);
        if (iVar2 == 0) {
          iVar2 = *param_1;
          uVar5 = param_1[5];
          if ((*(uint *)(iVar2 + 0x34) & ~uVar5 & 0x40000) == 0) {
            iVar2 = cdrom_get_random_writable(param_1,auStack_44);
            if (iVar2 == 0) {
              uVar5 = param_1[5];
              iVar2 = *param_1;
              bVar1 = (short)auStack_44[0] == 0x2000;
            }
            else {
              uVar5 = param_1[5];
              iVar2 = *param_1;
              bVar1 = false;
            }
          }
          else {
            bVar1 = true;
          }
          uVar5 = uVar5 & 0xfff7ffff;
        }
        else {
          iVar2 = *param_1;
          uVar5 = param_1[5];
          if ((*(uint *)(iVar2 + 0x34) & ~uVar5 & 0x40000) == 0) {
            iVar2 = cdrom_get_random_writable(param_1,auStack_44);
            if (iVar2 == 0) {
              uVar5 = param_1[5];
              iVar2 = *param_1;
              bVar1 = (short)auStack_44[0] == 0x2000;
            }
            else {
              uVar5 = param_1[5];
              iVar2 = *param_1;
              bVar1 = false;
            }
          }
          else {
            bVar1 = true;
          }
          uVar5 = uVar5 | 0x80000;
        }
        if (iStack_64 == 0) {
          uVar5 = uVar5 | 0x100000;
        }
        else {
          uVar5 = uVar5 & 0xffefffff;
        }
        if (bVar1) {
          uVar5 = uVar5 & 0xffdfffff;
        }
        else {
          uVar5 = uVar5 | 0x200000;
        }
        param_1[5] = uVar5;
        uVar5 = *(uint *)(iVar2 + 0x34) & ~uVar5;
        if ((int)(uVar5 << 0xb) < 0) {
          iVar3 = cdrom_mrw_open_write(param_1);
LAB_c05b7c92:
          iVar2 = *param_1;
          uVar5 = *(uint *)(iVar2 + 0x34) & ~param_1[5];
          if (iVar3 == 0) {
LAB_c05b7ca2:
            if ((int)(uVar5 << 10) < 0) {
              *(undefined1 *)((int)param_1 + 0x4d) = 0;
              return 0;
            }
          }
        }
        else {
          if (-1 < (int)(uVar5 << 0xe)) {
            if ((uVar5 & 0x2de000) == 0x200000) {
              iVar3 = cdrom_ram_open_write(param_1);
            }
            else {
              if (-1 < (int)(uVar5 << 0xd)) {
                if ((*(ushort *)((int)param_1 + 0x4e) == 0x43) ||
                   ((*(ushort *)((int)param_1 + 0x4e) & 0xfff7) == 0x12)) goto LAB_c05b7ca2;
                goto LAB_c05b7b32;
              }
              iVar3 = mo_open_write(param_1);
            }
            goto LAB_c05b7c92;
          }
          iVar2 = cdrom_get_disc_info(param_1,auStack_44);
          if ((iVar2 < 3) || ((int)((auStack_44[0] >> 0x10) << 0x1b) < 0)) {
            iVar2 = *param_1;
            uVar5 = *(uint *)(iVar2 + 0x34) & ~param_1[5];
            goto LAB_c05b7ca2;
          }
          iVar2 = *param_1;
          uVar5 = *(uint *)(iVar2 + 0x34) & ~param_1[5];
        }
LAB_c05b7b32:
        if (((int)(uVar5 << 0x1d) < 0) && (param_1[8] << 0x1c < 0)) {
          (**(code **)(iVar2 + 0x18))(param_1,0);
          iVar2 = *param_1;
        }
        (**(code **)(iVar2 + 4))(param_1);
        iVar2 = -0x1e;
        goto LAB_c05b7a3a;
      }
    }
  }
  else {
    iVar2 = (*(code *)puVar6[2])(param_1,0x7fffffff);
    if (iVar2 == 2) {
      uVar5 = *(uint *)(*param_1 + 0x34) & ~param_1[5];
      if ((-1 < (int)(uVar5 << 0x1f)) || (-1 < param_1[8] << 0x1f)) {
        iVar2 = -0x7b;
        goto LAB_c05b7b56;
      }
      iVar2 = (*(code *)puVar6[5])(param_1,0);
      if ((iVar2 == 0) && (iVar2 = (*(code *)puVar6[2])(param_1,0x7fffffff), 1 < iVar2 - 1U))
      goto LAB_c05b7a5a;
    }
    else {
LAB_c05b7a5a:
      iVar2 = (*(code *)puVar6[2])(param_1,0x7fffffff);
      if (iVar2 == 4) goto LAB_c05b7a6a;
    }
LAB_c05b7ba6:
    iVar2 = -0x7b;
    uVar5 = *(uint *)(*param_1 + 0x34) & ~param_1[5];
  }
LAB_c05b7b56:
  if (((int)(uVar5 << 0x1d) < 0) && (param_1[8] << 0x1c < 0)) {
    (*(code *)puVar6[6])(param_1,0);
  }
LAB_c05b7a3a:
  param_1[0xb] = param_1[0xb] + -1;
  return iVar2;
}
