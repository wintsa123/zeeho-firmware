// 功能：usb-storage 透明 SCSI 命令处理的默认入口：准备命令与缓冲区、执行传输并解析 sense，处理自动请求、设备复位与重试，回填 scsi_cmnd 结果。
// 名称：usb_stor_transparent_scsi_command
// 地址：0xc05cc9d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_transparent_scsi_command(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  byte in_Q;
  byte bVar13;
  uint in_cpsr;
  byte bStack_74;
  char cStack_73;
  char cStack_72;
  char cStack_71;
  undefined1 auStack_6c [80];

  *(undefined4 *)(param_1 + 0x78) = 0;
  iVar1 = (**(code **)(param_2 + 0x48))();
  uVar4 = (*(uint *)(param_2 + 0x1c) & 0x3f) >> 5;
  if ((int)(*(uint *)(param_2 + 0x1c) << 0x1a) < 0) {
    *(undefined4 *)(param_1 + 0xc0) = 0x50000;
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 == 2) {
        *(undefined4 *)(param_1 + 0xc0) = 2;
      }
      else {
        *(uint *)(param_1 + 0xc0) = uVar4;
        if ((*(char *)(param_2 + 0x41) == -0x10 || *(char *)(param_2 + 0x41) == '\x01') &&
           (uVar4 = 0, *(int *)(param_1 + 0x60) != 2)) {
          uVar4 = 1;
        }
        if (iVar1 == 1) {
          uVar6 = *(uint *)(param_2 + 0x18);
LAB_c05cd5ca:
          if ((uVar6 & 0x8000) == 0) {
            iVar7 = 0x12;
          }
          else {
            iVar7 = -1;
          }
LAB_c05cd604:
          while( true ) {
            scsi_eh_prep_cmnd(param_1,auStack_6c,0,0,iVar7);
            cVar8 = *(char *)(param_2 + 0x40);
            *(undefined4 *)(param_1 + 0x78) = 0;
            if (cVar8 == -0xf || (cVar8 == '\x06' || cVar8 == '\x01')) {
              uVar5 = 6;
            }
            else {
              uVar5 = 0xc;
            }
            *(undefined2 *)(param_1 + 0x5c) = uVar5;
            iVar2 = (**(code **)(param_2 + 0x48))(*(undefined4 *)(param_2 + 0x54),param_2);
            scsi_eh_restore_cmnd(param_1,auStack_6c);
            if (*(int *)(param_2 + 0x1c) << 0x1a < 0) {
              *(undefined4 *)(param_1 + 0xc0) = 0x50000;
              if (iVar7 != 0x12) {
                *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) & 0xffff7fff | 0x20000;
              }
              goto LAB_c05cd66a;
            }
            bVar9 = iVar7 == 0x12;
            iVar7 = 0x12;
            if (bVar9 || iVar2 != 1) break;
            *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) & 0xffff7fff | 0x20000;
          }
          if (iVar2 != 0) {
            *(undefined4 *)(param_1 + 0xc0) = 0x70000;
            if (*(int *)(param_2 + 0x18) << 0x1d < 0) {
              return;
            }
            goto LAB_c05cd66a;
          }
          pbVar3 = *(byte **)(param_1 + 0x8c);
          if (((10 < pbVar3[7]) && ((*(uint *)(param_2 + 0x18) & 0x28000) == 0)) &&
             ((*pbVar3 & 0x7c) == 0x70)) {
            *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x8000;
            *(undefined1 *)(*(int *)(param_1 + 0x8c) + 7) = 10;
            pbVar3 = *(byte **)(param_1 + 0x8c);
          }
          scsi_normalize_sense(pbVar3,0x60,&bStack_74);
          *(undefined4 *)(param_1 + 0xc0) = 2;
          iVar7 = scsi_sense_desc_find(*(undefined4 *)(param_1 + 0x8c),0x60,4);
          if (iVar7 == 0) {
            bVar13 = *(byte *)(*(int *)(param_1 + 0x8c) + 2);
          }
          else {
            bVar13 = *(byte *)(iVar7 + 3);
          }
          uVar4 = bVar13 & 0xa0;
          if (((cStack_73 == '\0' && cStack_72 == '\0') && cStack_71 == '\0') &&
              (bVar13 & 0xa0) == 0) {
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0xc0) = 0;
              **(undefined1 **)(param_1 + 0x8c) = 0;
            }
            else if (**(char **)(param_1 + 100) != -0x5f && **(char **)(param_1 + 100) != -0x7b) {
              *(undefined4 *)(param_1 + 0xc0) = 0x70000;
              uVar4 = 4;
              if ((bStack_74 & 0x72) == 0x72) {
                *(undefined1 *)(*(int *)(param_1 + 0x8c) + 1) = 4;
              }
              else {
                *(undefined1 *)(*(int *)(param_1 + 0x8c) + 2) = 4;
              }
            }
          }
          uVar6 = *(uint *)(param_2 + 0x18);
        }
        else {
          cVar8 = **(char **)(param_1 + 100);
          uVar6 = *(uint *)(param_2 + 0x18);
          if ((((cVar8 == -0x5f || cVar8 == -0x7b) && (iVar1 == 0)) && ((uVar6 & 0x28000) == 0)) &&
             (-1 < (int)((uint)(byte)(*(char **)(param_1 + 100))[2] << 0x1a))) {
            uVar6 = uVar6 | 0x8000;
            *(uint *)(param_2 + 0x18) = uVar6;
            if (uVar4 != 0) {
              iVar7 = -1;
              goto LAB_c05cd604;
            }
          }
          else if (uVar4 != 0) goto LAB_c05cd5ca;
        }
        if (((int)(uVar6 << 0xb) < 0) && (**(char **)(param_1 + 100) == '(')) {
          if (*(int *)(param_1 + 0xc0) == 0) {
            in_Q = in_Q | 0xc;
            disableIRQinterrupts();
            *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x100;
LAB_c05cd7f0:
            uVar4 = (uint)in_Q << 0x1b;
            if (*(int *)(param_2 + 0x1c) << 0x18 < 0) {
LAB_c05cd7f8:
              disableIRQinterrupts();
              *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & 0xffffff7f;
              uVar4 = 0;
              *(undefined4 *)(param_1 + 0xc0) = 0xc0000;
              **(undefined1 **)(param_1 + 0x8c) = 0;
            }
            goto LAB_c05cd594;
          }
          if (*(int *)(param_2 + 0x1c) << 0x17 < 0) {
            disableIRQinterrupts();
            *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & 0xfffffeff;
            in_Q = ((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                   ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                   (in_cpsr >> 0x1b & 1) != 0;
            disableIRQinterrupts();
            *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x80;
            goto LAB_c05cd7f0;
          }
          if (*(int *)(param_2 + 0x1c) << 0x18 < 0) goto LAB_c05cd7f8;
LAB_c05cd6fa:
          if (*(char *)(*(int *)(param_1 + 0x8c) + 2) != '\0') goto LAB_c05cd5b4;
        }
        else {
LAB_c05cd594:
          if (*(int *)(param_1 + 0xc0) != 0) goto LAB_c05cd6fa;
        }
        uVar4 = *(uint *)(param_1 + 0x80);
        if ((uint)(*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x78)) < uVar4) {
          *(undefined4 *)(param_1 + 0xc0) = 0x70000;
        }
      }
LAB_c05cd5b4:
      if (*(int *)(param_2 + 0x114) == 0) {
        return;
      }
      goto LAB_c05cd5ba;
    }
    *(undefined4 *)(param_1 + 0xc0) = 0x70000;
  }
LAB_c05cd66a:
  disableIRQinterrupts();
  disableIRQinterrupts();
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x10;
  iVar1 = (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                       ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                      (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
  disableIRQinterrupts();
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & 0xfffffffb;
  bVar13 = (in_cpsr >> 0x1b & 1) != 0;
  enableIRQinterrupts();
  iVar7 = *(int *)(param_2 + 0x1c) << 0x1a;
  if ((iVar7 < 0) && (iVar1 = *(int *)(param_2 + 0x1c) << 0x1c, -1 < iVar1)) {
    uVar4 = *(uint *)(param_2 + 0x84);
    cVar11 = 0xffffff97 < uVar4;
    cVar12 = SCARRY4(uVar4,0x68);
    cVar8 = (int)(uVar4 + 0x68) < 0;
    cVar10 = uVar4 == 0xffffff98;
    if (!(bool)cVar10) goto LAB_c05cd6a8;
    printk(&DAT_c077455c,**(undefined1 **)(param_1 + 100),*(undefined4 *)(param_1 + 0x60));
    Usb_dev_power_reset(*(undefined4 *)(param_2 + 0xc),2000);
  }
  else {
LAB_c05cd6a8:
    mutex_unlock(param_2,iVar7,iVar1);
    iVar1 = usb_stor_port_reset(param_2);
    mutex_lock(param_2);
    cVar8 = iVar1 < 0;
    cVar10 = iVar1 == 0;
    cVar11 = '\x01';
    cVar12 = '\0';
    if ((bool)cVar8) {
      disableIRQinterrupts();
      usb_stor_report_device_reset(param_2);
      enableIRQinterrupts();
      (**(code **)(param_2 + 0x4c))(param_2);
    }
  }
  uVar4 = (uint)(byte)(cVar8 << 4 | cVar10 << 3 | cVar11 << 2 | cVar12 << 1 | bVar13) << 0x1b;
  disableIRQinterrupts();
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & 0xffffffef;
  if (*(int *)(param_2 + 0x114) == 0) {
    return;
  }
LAB_c05cd5ba:
  last_sector_hacks_part_0(param_2,param_1,uVar4);
  return;
}
