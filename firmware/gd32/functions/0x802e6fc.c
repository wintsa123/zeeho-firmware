// 功能：CAN 模块就绪后遍历四个发送记录，按配置和运行状态处理待发数据。
// 名称：FUN_0802e6fc
// 地址：0x802e6fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802e6fc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 local_2a;
  undefined1 auStack_29 [5];

  iVar1 = FUN_0802edf0();
  if (iVar1 == 1) {
    uVar6 = 0;
    do {
      uVar7 = uVar6 & 0xffff;
      iVar3 = FUN_0802edfc(uVar7,0,auStack_29);
      iVar4 = FUN_0802ee4c(uVar7,0);
      iVar1 = _DAT_20000214;
      iVar8 = _DAT_20000214 + uVar6 * 0xc;
      uVar9 = FUN_0802e6bc();
      if ((int)uVar9 == 1) {
        if (*(char *)(iVar8 + 9) == '\0') {
          *(undefined1 *)(iVar8 + 9) = 1;
          uVar5 = *(int *)(iVar3 + 0x28) * 1000 + 999;
          iVar2 = FUN_0803e584(1,(int)((ulonglong)uVar9 >> 0x20),uVar5 * 0x10624dd3);
          *(uint *)(iVar1 + uVar6 * 0xc) = iVar2 + uVar5 / 1000;
          *(undefined1 *)(iVar8 + 8) = 0;
        }
      }
      else {
        *(undefined1 *)(iVar8 + 9) = 0;
      }
      if (((*(char *)(iVar4 + 0x10) != '\0') && (*(int *)(iVar3 + 0x28) != 0)) &&
         (uVar5 = FUN_0803e584(), *(uint *)(iVar1 + uVar6 * 0xc) <= uVar5)) {
        local_2a = 0;
        if (*(int *)(iVar3 + 0x1c) == 1) {
          FUN_0802ea28(uVar7,1,*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar4 + 0x14),&local_2a
                      );
          *(undefined1 *)(iVar4 + 0x11) = 1;
        }
        *(undefined1 *)(iVar8 + 8) = 0;
        uVar7 = *(uint *)(iVar3 + 0x2c);
        if (uVar7 < 4) {
          if (((*(code **)(&DAT_08057210 + uVar7 * 4) != (code *)0x0) &&
              ((&DAT_20006bf0)[uVar7] != '\0')) && (*(char *)(iVar8 + 9) == '\x01')) {
            (**(code **)(&DAT_08057210 + uVar7 * 4))();
          }
          if (*(code **)(&DAT_080571ec + *(int *)(iVar3 + 0x2c) * 4) != (code *)0x0) {
            (**(code **)(&DAT_080571ec + *(int *)(iVar3 + 0x2c) * 4))();
          }
        }
        iVar4 = *(int *)(iVar3 + 0x28);
        iVar3 = FUN_0803e584();
        *(uint *)(iVar1 + uVar6 * 0xc) = (iVar4 * 1000 + 999U) / 1000 + iVar3;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 4);
  }
  return;
}
