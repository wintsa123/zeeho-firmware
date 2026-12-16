// 功能：读取 user_pages_unlocked。
// 名称：get_user_pages_unlocked
// 地址：0xc047991c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint get_user_pages_unlocked(int param_1,uint param_2,int param_3,uint param_4)

{
  code *pcVar1;
  undefined4 ***pppuVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uStack_50;
  int iStack_4c;
  undefined4 ***pppuStack_48;
  undefined4 ***pppuStack_44;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 ***apppuStack_2c [2];

  iVar6 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
  apppuStack_2c[0] = (undefined4 ***)0x1;
  iVar7 = *(int *)(iVar6 + 0x178);
  iVar8 = iVar7 + 0x38;
  down_read(iVar8);
  if (apppuStack_2c[0] != (undefined4 ***)0x1) {
LAB_c04799e0:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04799e0);
    (*pcVar1)();
  }
  if (param_3 == 0) {
    uStack_38 = param_4 | 2;
  }
  else {
    uStack_38 = param_4 | 6;
  }
  uVar4 = 0;
  uStack_34 = uStack_38 | 0x800;
  while( true ) {
    pppuStack_44 = apppuStack_2c;
    pppuStack_48 = (undefined4 ***)0x0;
    uStack_50 = uStack_38;
    iStack_4c = param_3;
    uVar3 = __get_user_pages(iVar6,iVar7,param_1,param_2);
    pppuVar2 = apppuStack_2c[0];
    if ((apppuStack_2c[0] == (undefined4 ***)0x0) && (((int)uVar3 < 0 || (param_2 <= uVar3))))
    goto LAB_c04799e0;
    uVar5 = uVar3;
    if (param_3 == 0) goto LAB_c04799ee;
    if (0 < (int)uVar3) {
      param_2 = param_2 - uVar3;
      uVar5 = uVar4 + uVar3;
      uVar4 = uVar5;
      if (param_2 == 0) goto LAB_c04799ee;
    }
    uStack_3c = uVar3;
    if (apppuStack_2c[0] != (undefined4 ***)0x0) {
      if (uVar4 != 0) {
        uStack_3c = uVar4;
      }
      goto LAB_c0479a0c;
    }
    apppuStack_2c[0] = (undefined4 ***)0x1;
    down_read(iVar8);
    pppuStack_48 = pppuVar2;
    pppuStack_44 = pppuVar2;
    param_1 = param_1 + uStack_3c * 0x1000;
    param_3 = param_3 + uStack_3c * 4;
    uStack_50 = uStack_34;
    iStack_4c = param_3;
    uVar5 = __get_user_pages(iVar6,iVar7,param_1,1);
    if (uVar5 != 1) break;
    param_2 = param_2 - 1;
    uVar4 = uVar4 + 1;
    if (param_2 == 0) goto LAB_c04799ea;
    param_3 = param_3 + 4;
    param_1 = param_1 + 0x1000;
  }
  if (1 < (int)uVar5) goto LAB_c04799e0;
  if (uVar4 == 0) goto LAB_c04799ee;
LAB_c04799ea:
  uVar5 = uVar4;
LAB_c04799ee:
  uStack_3c = uVar5;
  if (apppuStack_2c[0] == (undefined4 ***)0x0) {
    return uVar5;
  }
LAB_c0479a0c:
  up_read(iVar8);
  return uStack_3c;
}
