// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f19ce4、FUN_00f15fc0、FUN_00f15e58，使用字符串 "USB Storage Transport unknown / not yet imple…"，并访问全局量 LAB_00f170c0，根据条件分支处理。
// 名称：FUN_00f17ecc
// 地址：0xf17ecc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f17ecc(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;

  if (*(char *)(param_1 + 0x144) == '\0') {
    iVar8 = param_2 * 0xfc + param_1;
    if ((*(char *)(iVar8 + 0x161) == '\b') && (*(byte *)(iVar8 + 0x162) - 1 < 6)) {
      FUN_00f57fa0(param_3,0,0x34);
      param_3[1] = 0;
      *(char *)(param_3 + 2) = (char)param_2;
      *param_3 = param_1;
      *(undefined1 *)((int)param_3 + 0xe) = 0;
      *(undefined1 *)(param_3 + 3) = *(undefined1 *)(iVar8 + 0x162);
      cVar4 = *(char *)(iVar8 + 0x163);
      *(char *)((int)param_3 + 0xd) = cVar4;
      if ((cVar4 == '\x01') || (cVar4 == '\0')) {
        param_3[0xc] = (int)FUN_00f17820;
        pcVar6 = FUN_00f171b0;
      }
      else {
        if (cVar4 != 'P') {
          FUN_00f19ce4("USB Storage Transport unknown / not yet implemented\n");
          return 0;
        }
        param_3[0xc] = (int)FUN_00f172bc;
        pcVar6 = FUN_00f170dc;
      }
      param_3[0xb] = (int)pcVar6;
      iVar5 = 0;
      iVar2 = iVar8 + 0x15c;
      while (iVar7 = iVar2, iVar5 < (int)(uint)*(byte *)(iVar8 + 0x160)) {
        if ((*(byte *)(iVar7 + 0xf) & 3) == 2) {
          bVar1 = *(byte *)(iVar7 + 0xe) & 0xf;
          if ((*(byte *)(iVar7 + 0xe) & 0x80) == 0) {
            *(byte *)((int)param_3 + 10) = bVar1;
          }
          else {
            *(byte *)((int)param_3 + 9) = bVar1;
          }
        }
        iVar5 = iVar5 + 1;
        iVar2 = iVar7 + 9;
        if ((*(byte *)(iVar7 + 0xf) & 3) == 3) {
          *(byte *)((int)param_3 + 0xb) = *(byte *)(iVar7 + 0xe) & 0xf;
          *(undefined1 *)((int)param_3 + 0x25) = *(undefined1 *)(iVar7 + 0x12);
        }
      }
      iVar8 = FUN_00f15fc0(param_1,*(undefined1 *)(iVar8 + 0x15e),0);
      if ((((iVar8 == 0) && (*(char *)((int)param_3 + 9) != '\0')) &&
          (*(char *)((int)param_3 + 10) != '\0')) &&
         ((*(char *)((int)param_3 + 0xd) != '\0' || (*(char *)((int)param_3 + 0xb) != '\0')))) {
        if (2 < *(byte *)(param_3 + 3) - 4) {
          FUN_00f19ce4("Sorry, protocol %d not yet supported.\n");
          return 0;
        }
        if (*(byte *)((int)param_3 + 0xb) != 0) {
          cVar4 = *(char *)((int)param_3 + 0x25);
          if (cVar4 == '\0') {
            cVar4 = -1;
          }
          *(char *)((int)param_3 + 0x25) = cVar4;
          param_3[8] = ((int *)*param_3)[0x1b] | 0x40000080U | *(int *)*param_3 << 8 |
                       (uint)*(byte *)((int)param_3 + 0xb) << 0xf;
          uVar3 = FUN_00f15e58(param_1);
          *(undefined1 *)(param_3 + 9) = uVar3;
          *(undefined1 **)(param_1 + 0x944) = &LAB_00f170c0;
        }
        *(int **)(param_1 + 0x950) = param_3;
        return 1;
      }
    }
  }
  return 0;
}
