// 功能：在 HID 设备的 input 映射中查找按键码对应的字段：遍历 report 与字段的 usage 表，用 match_keycode 比较，命中返回字段并可回传索引。
// 名称：hidinput_find_key
// 地址：0xc06070ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int hidinput_find_key(int param_1,code *param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piStack_34;

  iVar6 = 0;
  piStack_34 = (int *)(param_1 + 0x3c);
  do {
    for (piVar2 = (int *)*piStack_34; piStack_34 != piVar2; piVar2 = (int *)*piVar2) {
      uVar1 = piVar2[0x104];
      if (uVar1 != 0) {
        piVar7 = piVar2 + 3;
        uVar8 = 0;
        do {
          piVar7 = piVar7 + 1;
          iVar3 = *piVar7;
          uVar5 = 0;
          if (*(int *)(iVar3 + 0x10) != 0) {
            do {
              while( true ) {
                iVar4 = uVar5 * 0x14 + *(int *)(iVar3 + 0xc);
                uVar5 = uVar5 + 1;
                if (1 < *(byte *)(iVar4 + 0xe)) break;
                iVar3 = (*param_2)(iVar4,iVar6,param_3);
                if (iVar3 != 0) {
                  if (param_4 == (int *)0x0) {
                    return iVar4;
                  }
                  *param_4 = iVar6;
                  return iVar4;
                }
                iVar3 = *piVar7;
                iVar6 = iVar6 + 1;
                if (*(uint *)(iVar3 + 0x10) <= uVar5) goto LAB_c060715e;
              }
            } while (uVar5 < *(uint *)(iVar3 + 0x10));
LAB_c060715e:
            uVar1 = piVar2[0x104];
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar1);
      }
    }
    piStack_34 = piStack_34 + 0x103;
    if ((int *)(param_1 + 0x854) == piStack_34) {
      return 0;
    }
  } while( true );
}
