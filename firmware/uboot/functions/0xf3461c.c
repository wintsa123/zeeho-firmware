// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f57e40、FUN_00f19658、FUN_00f19ce4、FUN_00f57eac，使用字符串 "bootdevice"，并访问全局量 DAT_00f64cfb，根据条件分支处理。
// 名称：FUN_00f3461c
// 地址：0xf3461c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3461c(undefined4 param_1,int param_2,int *param_3,undefined4 *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *local_74;
  undefined1 auStack_70 [80];

  if ((((param_2 == 0) || (iVar1 = FUN_00f57ed8(param_2), iVar1 == 0)) ||
      (iVar1 = FUN_00f57e40(param_2,&DAT_00f64cfb), iVar1 == 0)) &&
     (param_2 = FUN_00f19658("bootdevice"), param_2 == 0)) {
    FUN_00f19ce4("** No device specified **\n");
    iVar2 = 0;
  }
  else {
    iVar1 = FUN_00f57eac(param_2,0x3a);
    if (iVar1 == 0) {
      iVar2 = 0;
      pcVar7 = (char *)0x0;
      iVar1 = param_2;
    }
    else {
      iVar2 = FUN_00f57f28(param_2);
      pcVar7 = (char *)(iVar1 + 1);
      *(undefined1 *)(iVar2 + (iVar1 - param_2)) = 0;
      iVar1 = iVar2;
    }
    iVar3 = FUN_00f34598(param_1,iVar1,param_3);
    if (-1 < iVar3) {
      if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
        iVar3 = -2;
LAB_00f34744:
        iVar4 = *param_3;
        if ((*(char *)(iVar4 + 8) != '\0') && (iVar3 != 0)) {
          if (iVar3 == -2) {
            iVar1 = 1;
LAB_00f3485c:
            iVar3 = FUN_00f34570(iVar4,iVar1,param_4);
            if (iVar3 == 0) goto LAB_00f34900;
            FUN_00f19ce4("** Invalid partition %d **\n",iVar1);
            iVar1 = iVar3;
          }
          else {
            iVar1 = iVar3;
            if (iVar3 != -1) goto LAB_00f3485c;
            iVar4 = 0;
            iVar1 = 1;
            do {
              iVar8 = FUN_00f34570(*param_3,iVar1,param_4);
              if (iVar8 == 0) {
                if (((iVar4 == 0) || (param_4[0x13] != 0)) && (iVar4 = iVar1, param_4[0x13] != 0))
                goto LAB_00f34900;
                if (iVar4 == iVar1) {
                  FUN_00f083a8(auStack_70,param_4,0x50);
                }
              }
              iVar1 = iVar1 + 1;
            } while (iVar1 != 0x11);
            if (iVar4 == 0) {
              FUN_00f19ce4("** No valid partitions found **\n");
              goto LAB_00f349bc;
            }
            FUN_00f083a8(param_4,auStack_70,0x50);
            iVar1 = iVar4;
LAB_00f34900:
            iVar3 = FUN_00f57e6c(param_4 + 0xb,"U-Boot",0x20);
            if (iVar3 != 0) {
              FUN_00f19ce4("** Invalid partition type \"%.32s\" (expect \"U-Boot\")\n",param_4 + 0xb
                          );
              goto LAB_00f349ac;
            }
            uVar5 = *(uint *)(*param_3 + 0x14);
            if ((uVar5 & 0xcccccccc) == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = 2;
            }
            if ((uVar5 & 0xaaaaaaaa) != 0) {
              iVar3 = iVar3 + 1;
            }
            if ((uVar5 & 0xf0f0f0f0) == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = 4;
            }
            if ((uVar5 & 0xff00ff00) == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = 8;
            }
            if ((uVar5 & 0xffff0000) == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = 0x10;
            }
            *(int *)(*param_3 + 0x18) = iVar3 + iVar4 + iVar8 + iVar6;
          }
          iVar3 = iVar1;
          goto LAB_00f349bc;
        }
        if (*(int *)(iVar4 + 0x10) == 0) {
          pcVar7 = "** Bad device size - %s %s **\n";
        }
        else {
          uVar5 = 1 - param_5;
          if (1 < param_5) {
            uVar5 = 0;
          }
          if (0 < iVar3) {
            uVar5 = uVar5 | 1;
          }
          if (uVar5 == 0) {
            uVar5 = *(uint *)(iVar4 + 0x14);
            if ((uVar5 & 0xcccccccc) == 0) {
              iVar1 = 0;
            }
            else {
              iVar1 = 2;
            }
            if ((uVar5 & 0xaaaaaaaa) != 0) {
              iVar1 = iVar1 + 1;
            }
            if ((uVar5 & 0xf0f0f0f0) == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = 4;
            }
            if ((uVar5 & 0xff00ff00) == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = 8;
            }
            if ((uVar5 & 0xffff0000) == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = 0x10;
            }
            *(int *)(iVar4 + 0x18) = iVar1 + iVar3 + iVar8 + iVar6;
            param_4[1] = *(int *)(iVar4 + 0x10);
            param_4[2] = uVar5;
            *param_4 = 0;
            param_4[0x13] = 0;
            FUN_00f57d7c(param_4 + 0xb,"U-Boot");
            FUN_00f57d7c(param_4 + 3,"Whole Disk");
            iVar3 = 0;
            goto LAB_00f349bc;
          }
          pcVar7 = "** No partition table - %s %s **\n";
        }
      }
      else {
        iVar3 = FUN_00f57e40(pcVar7,&LAB_00f5fca4_1);
        if (iVar3 == 0) {
          iVar3 = -1;
          goto LAB_00f34744;
        }
        iVar3 = FUN_00f58b4c(pcVar7,&local_74,0x10);
        if ((*local_74 == '\0') && (iVar3 != 0 || param_5 != 0)) goto LAB_00f34744;
        pcVar7 = "** Bad partition specification %s %s **\n";
        iVar1 = param_2;
      }
      FUN_00f19ce4(pcVar7,param_1,iVar1);
    }
  }
LAB_00f349ac:
  iVar3 = -1;
LAB_00f349bc:
  FUN_00f1a278(iVar2);
  return iVar3;
}
