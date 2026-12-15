// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f1b030、FUN_00f19ce4、FUN_00f57fa0、FUN_00f58d88、FUN_00f0a0c4，使用字符串 "bin_file_header malloc fail "，并访问全局量 DAT_00f97f8c，根据条件分支处理。
// 名称：FUN_00f300c0
// 地址：0xf300c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f300c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_124;
  undefined1 auStack_120 [256];

  uVar7 = *(uint *)(&DAT_00f97f8c + DAT_00f73118 * 0xb8);
  if (uVar7 == 0) {
    return 0xffffffff;
  }
  piVar2 = (int *)FUN_00f1b030(0x40,uVar7);
  if (piVar2 == (int *)0x0) {
    pcVar3 = "bin_file_header malloc fail\n";
LAB_00f301f4:
    FUN_00f19ce4(pcVar3);
  }
  else {
    FUN_00f57fa0(piVar2,0,0x10);
    FUN_00f58d88(auStack_120,"nand getaddr %s 0x%x",param_1,&local_124);
    iVar4 = FUN_00f0a0c4(auStack_120,0);
    if (iVar4 == 0) {
      FUN_00f58d88(auStack_120,"nand read 0x%x 0x%x 0x%x",piVar2,local_124,uVar7);
      iVar4 = FUN_00f0a0c4(auStack_120,0);
      if (iVar4 == 0) {
        if (*piVar2 == 0x54524150) {
          if (piVar2[3] + 0x10U <= uVar7) {
            bVar1 = false;
            piVar5 = piVar2;
LAB_00f30200:
            uVar6 = FUN_00f30024(piVar5,param_2,param_4);
            *param_3 = uVar6;
            FUN_00f19ce4("file name %s in partition %s offset %x size 0x%x\n",param_2,param_1,uVar6,
                         *param_4);
            if (bVar1) {
              FUN_00f1a278(piVar5);
            }
            FUN_00f1a278(piVar2);
            return 0;
          }
          piVar5 = (int *)FUN_00f1a4a8();
          if (piVar5 != (int *)0x0) {
            FUN_00f58d88(auStack_120,"nand read 0x%x 0x%x 0x%x",piVar5,local_124,piVar2[3] + 0x10);
            iVar4 = FUN_00f0a0c4(auStack_120,0);
            if (iVar4 == 0) {
              bVar1 = true;
              goto LAB_00f30200;
            }
            FUN_00f1a278(piVar5);
            FUN_00f1a278(piVar2);
            pcVar3 = "nand read fail\n";
            goto LAB_00f301f4;
          }
          pcVar3 = "bin_file_header malloc fail\n";
        }
        else {
          pcVar3 = "Not isp binary generate format!!\n";
        }
      }
      else {
        pcVar3 = "nand read fail\n";
      }
    }
    else {
      pcVar3 = "nand getaddr fail\n";
    }
    FUN_00f19ce4(pcVar3);
    FUN_00f1a278(piVar2);
  }
  return 0xffffffff;
}
