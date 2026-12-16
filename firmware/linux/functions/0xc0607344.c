// 功能：统计 HID 设备各输入报告中用途值为 0x11（LED）且带有效 usage 指针的字段数量。
// 名称：hidinput_count_leds
// 地址：0xc0607344
// 组件：Linux
// 反编译器：Ghidra 12.2

int hidinput_count_leds(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;

  piVar9 = *(int **)(param_1 + 0x448);
  iVar2 = 0;
  do {
    if (piVar9 == (int *)(param_1 + 0x448)) {
      return iVar2;
    }
    if (piVar9[0x104] != 0) {
      piVar7 = piVar9 + 3;
      piVar8 = piVar7 + piVar9[0x104];
      do {
        piVar7 = piVar7 + 1;
        iVar6 = *piVar7;
        iVar5 = *(int *)(iVar6 + 0x10);
        if (iVar5 != 0) {
          iVar3 = *(int *)(iVar6 + 0xc);
          iVar4 = 0;
          do {
            while ((pcVar1 = (char *)(iVar3 + 0xe), iVar3 = iVar3 + 0x14, *pcVar1 != '\x11' ||
                   (*(int *)(*(int *)(iVar6 + 0x28) + iVar4 * 4) == 0))) {
              iVar4 = iVar4 + 1;
              if (iVar5 == iVar4) goto LAB_c0607390;
            }
            iVar4 = iVar4 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar5 != iVar4);
        }
LAB_c0607390:
      } while (piVar7 != piVar8);
    }
    piVar9 = (int *)*piVar9;
  } while( true );
}
