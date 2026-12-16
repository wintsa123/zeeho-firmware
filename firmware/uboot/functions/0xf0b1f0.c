// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00f57e40、FUN_00f0afb8、FUN_00f0b0b4、FUN_00f0b0d4、FUN_00f0b11c，使用字符串 "[addr [arg ...]] - boot application image…"，并访问全局量 DAT_00f71150，根据条件分支处理。
// 名称：FUN_00f0b1f0
// 地址：0xf0b1f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f0b1f0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;

  piVar8 = (int *)*param_2;
  if ((param_1[1] == 0) && (param_1[4] == 0)) {
    return false;
  }
  if (piVar8[3] == 0) {
    if ((*piVar8 == 0) && ((param_2[6] & 2U) != 0)) {
      pcVar4 = (char *)&DAT_00f71150;
      do {
        iVar1 = FUN_00f57e40(*param_1,*(undefined4 *)pcVar4);
        if (iVar1 == 0) {
          if ((*(uint *)(pcVar4 + 8) & 0x800) == 0) {
            if ((param_2[3] != 0) && ((param_2[4] >> (*(uint *)(pcVar4 + 4) & 0xff) & 1U) != 0))
            goto LAB_00f0b32c;
            FUN_00f0afb8();
          }
          else {
            piVar8 = (int *)FUN_00f0b0b4(0x1c);
            if (param_2[3] != 0xc && param_2[3] != 6) {
              iVar1 = param_2[1];
              iVar2 = param_2[2];
              iVar5 = param_2[3];
              *piVar8 = *param_2;
              piVar8[1] = iVar1;
              piVar8[2] = iVar2;
              piVar8[3] = iVar5;
              iVar1 = param_2[5];
              iVar2 = param_2[6];
              piVar8[4] = param_2[4];
              piVar8[5] = iVar1;
              piVar8[6] = iVar2;
              param_2[2] = 0;
              *param_2 = 0;
              iVar1 = FUN_00f0b0d4();
              param_2[1] = iVar1;
              param_2[2] = iVar1;
              param_2[3] = 0;
              param_2[5] = 0;
              param_2[4] = 0;
              FUN_00f0b11c(param_2);
              param_2[5] = (int)piVar8;
LAB_00f0b32c:
              param_2[3] = *(int *)(pcVar4 + 4);
              uVar6 = *(uint *)(pcVar4 + 8);
              param_2[4] = uVar6;
              if ((uVar6 & 1) != 0) {
                FUN_00f0b1a8(param_2,1);
                piVar8 = (int *)param_2[5];
                *(int *)(*piVar8 + 0xc) = param_2[1];
                iVar1 = piVar8[1];
                iVar2 = piVar8[2];
                iVar5 = piVar8[3];
                *param_2 = *piVar8;
                param_2[1] = iVar1;
                param_2[2] = iVar2;
                param_2[3] = iVar5;
                iVar1 = piVar8[5];
                iVar2 = piVar8[6];
                param_2[4] = piVar8[4];
                param_2[5] = iVar1;
                param_2[6] = iVar2;
                FUN_00f1a278(piVar8);
              }
              goto LAB_00f0b380;
            }
            FUN_00f0afb8();
            FUN_00f1a278(piVar8);
          }
          param_2[3] = 0xd;
LAB_00f0b380:
          FUN_00f0af48(param_1);
          return param_2[3] == 0xd;
        }
        pcVar4 = pcVar4 + 0xc;
      } while (pcVar4 <
               "[addr [arg ...]]\n    - boot application image stored in memory\n\tpassing arguments \'arg ...\'; when booting a Linux kernel,\n\t\'arg\' can be the address of an initrd image\n\nSub-commands to do part of the bootm sequence.  The sub-commands must be\nissued in the order below (it\'s ok to not issue all sub-commands):\n\tstart [addr [arg ...]]\n\tloados  - load OS image\n\tramdisk - relocate initrd, set env initrd_start/initrd_end\n\tcmdline - OS specific command line processing/setup\n\tbdt     - OS specific bd_t processing\n\tprep    - OS specific prep before relocation or go\n\tgo      - start OS"
              );
    }
    iVar1 = 1;
    for (pcVar4 = (char *)*param_1; (pcVar4 != (char *)0x0 && (*pcVar4 != '\0'));
        pcVar4 = pcVar4 + 1) {
      iVar1 = iVar1 + 1;
      if (*pcVar4 == '\\') {
        pcVar4 = pcVar4 + 1;
      }
    }
    pcVar4 = (char *)FUN_00f1a4a8(iVar1);
    if (pcVar4 != (char *)0x0) {
      if (*piVar8 == 0) {
        piVar8[2] = 0;
      }
      iVar1 = piVar8[2];
      piVar8[2] = iVar1 + 1;
      iVar1 = (iVar1 + 2) * 4;
      iVar2 = FUN_00f1ab70(*piVar8,iVar1);
      *piVar8 = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_00f1ab70(piVar8[1],iVar1);
        piVar8[1] = iVar2;
        if (iVar2 != 0) {
          uVar3 = param_1[4];
          *(char **)(*piVar8 + iVar1 + -8) = pcVar4;
          *(undefined4 *)(piVar8[1] + iVar1 + -8) = uVar3;
          *(undefined4 *)(*piVar8 + iVar1 + -4) = 0;
          *(undefined4 *)(piVar8[1] + iVar1 + -4) = 0;
          for (pcVar7 = (char *)*param_1; (pcVar7 != (char *)0x0 && (*pcVar7 != '\0'));
              pcVar7 = pcVar7 + 1) {
            if (*pcVar7 == '\\') {
              pcVar7 = pcVar7 + 1;
            }
            *pcVar4 = *pcVar7;
            pcVar4 = pcVar4 + 1;
          }
          *pcVar4 = '\0';
          FUN_00f0af48(param_1);
          if (param_2[3] == 6) {
            FUN_00f0b1f0(param_1,param_2);
            FUN_00f0b1a8(param_2,1);
            return false;
          }
          return false;
        }
      }
    }
  }
  else {
    FUN_00f0afb8();
  }
  return true;
}
