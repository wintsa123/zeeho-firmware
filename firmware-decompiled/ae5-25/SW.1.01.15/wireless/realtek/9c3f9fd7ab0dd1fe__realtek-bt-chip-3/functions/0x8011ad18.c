// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_8011ad18
// 地址：0x8011ad18
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011ad18(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 local_1c;
  ushort local_18 [6];

  uVar4 = 0;
  local_1c = 0;
  iVar2 = (*DAT_8011adcc)(param_2,local_18,param_3,param_4,0);
  if (iVar2 != 0) {
    uVar3 = CONCAT13((char)param_2,0x200);
    local_1c = 0xffffffff;
    goto LAB_8011ad42;
  }
  if (param_1 == 1) {
    iVar2 = DAT_8011add4 + (uint)local_18[0] * 700;
    uVar1 = *(undefined1 *)(iVar2 + 0x103);
    local_1c._0_3_ =
         CONCAT12(*(undefined1 *)(iVar2 + 0x102),
                  CONCAT11(*(undefined1 *)(iVar2 + 0x101),(char)*(undefined2 *)(iVar2 + 0x7c)));
LAB_8011ad8c:
    uVar4 = (undefined2)((param_2 << 0x18) >> 0x10);
    local_1c = CONCAT13(uVar1,(undefined3)local_1c);
  }
  else if (param_1 == 2) {
    param_2 = param_2 & 0xff;
    iVar2 = DAT_8011add4 + (uint)local_18[0] * 700;
    local_1c._0_3_ = *(undefined3 *)(iVar2 + 0x104);
    uVar1 = *(undefined1 *)(iVar2 + 0x107);
    goto LAB_8011ad8c;
  }
  uVar3 = CONCAT22(uVar4,0x700);
LAB_8011ad42:
  (*(code *)*DAT_8011add0)
            (2,CONCAT13((char)((uint)uVar3 >> 0x18),
                        CONCAT12((char)param_1,(short)CONCAT31((int3)((uint)uVar3 >> 8),0x45))),
             local_1c);
                    /* WARNING: Treating indirect jump as return */
  return;
}
