// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40、FUN_00f11bb8、FUN_00f58b4c、FUN_00f11648、FUN_00f19ce4，使用字符串 "nand"，并访问全局量 DAT_00f83bd0，根据条件分支处理。
// 名称：FUN_00f11cc8
// 地址：0xf11cc8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f11cc8(int *param_1,int *param_2,char *param_3,int *param_4)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uStack_28;
  int *local_24;

  piVar6 = (int *)&DAT_00f83bd0;
  piVar9 = (int *)0x0;
  piVar10 = param_1;
  piVar11 = param_2;
  uStack_28 = param_3;
  local_24 = param_4;
  for (piVar7 = _DAT_00f83bd0; piVar7 != piVar6; piVar7 = (int *)*piVar7) {
    *param_3 = (char)piVar9;
    *param_2 = (int)piVar7;
    for (piVar8 = (int *)piVar7[4]; piVar8 != (int *)(*param_2 + 0x10); piVar8 = (int *)*piVar8) {
      *param_4 = (int)piVar8;
      iVar4 = FUN_00f57e40(piVar8[2],param_1);
      if (iVar4 == 0) {
        return 0;
      }
      *param_3 = *param_3 + '\x01';
      piVar10 = piVar9;
      piVar11 = piVar6;
    }
  }
  *param_2 = 0;
  *param_4 = 0;
  *param_3 = '\0';
  local_24 = param_1;
  iVar4 = FUN_00f11bb8(param_1,&local_24,(int)&uStack_28 + 2,(int)&uStack_28 + 3,piVar10,piVar11);
  if (iVar4 == 0) {
    piVar7 = (int *)((int)local_24 + 1);
    if (((char)*local_24 == ',') && (*(char *)((int)local_24 + 1) != '\0')) {
      local_24 = piVar7;
      cVar3 = FUN_00f58b4c(piVar7,&local_24,0);
      if ((char)*local_24 == '\0') {
        cVar1 = uStack_28._2_1_;
        uVar2 = uStack_28._3_1_;
        iVar4 = FUN_00f11648(uStack_28._2_1_,uStack_28._3_1_);
        *param_2 = iVar4;
        if (iVar4 == 0) {
          if (cVar1 == '\x02') {
            pcVar5 = "nand";
          }
          else {
            pcVar5 = "nor";
            if (cVar1 == '\x04') {
              pcVar5 = "onenand";
            }
          }
          FUN_00f19ce4("no such device %s%d\n",pcVar5,uVar2);
        }
        else {
          iVar4 = FUN_00f10e70(iVar4,cVar3);
          *param_4 = iVar4;
          if (iVar4 != 0) {
            *param_3 = cVar3;
            return 0;
          }
          FUN_00f19ce4("no such partition\n");
          *param_2 = 0;
        }
      }
      else {
        FUN_00f19ce4("unexpected trailing character \'%c\'\n");
      }
    }
    else {
      local_24 = piVar7;
      FUN_00f19ce4("no partition number specified\n");
    }
  }
  return 1;
}
