// 功能：刷新屏幕区域：把 vc 屏幕缓冲中指定行/列的字符与属性提交给 console 驱动的输出回调。
// 名称：do_update_region
// 地址：0xc055f26c
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_update_region(int param_1,ushort *param_2,int param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort uVar5;
  code *pcVar6;
  uint uVar8;
  uint uVar7;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uStack_28;
  int iStack_24;

  pcVar6 = *(code **)(*(int *)(param_1 + 0xd0) + 0x5c);
  if (pcVar6 == (code *)0x0) {
    uVar9 = *(uint *)(param_1 + 0xac);
    uVar13 = __aeabi_uidivmod((uint)((int)param_2 - *(int *)(param_1 + 0xbc)) >> 1,uVar9);
    puVar1 = param_2;
  }
  else {
    puVar1 = (ushort *)(*pcVar6)(param_1,param_2,&uStack_28,&iStack_24);
    uVar13 = CONCAT44(uStack_28,iStack_24);
    uVar9 = *(uint *)(param_1 + 0xac);
  }
  do {
    uVar8 = (uint)(uVar13 >> 0x20);
    iVar10 = (int)uVar13;
    if (uVar8 < uVar9) {
      if (param_3 == 0) {
        return;
      }
      uVar5 = *param_2 & 0xff00;
      puVar2 = param_2;
      uVar12 = uVar8;
      while( true ) {
        puVar4 = param_2;
        uVar7 = uVar8 + 1;
        param_2 = puVar2 + 1;
        param_3 = param_3 + -1;
        puVar3 = puVar4;
        uVar8 = uVar12;
        if (uVar9 <= uVar7) break;
        while( true ) {
          uVar8 = uVar7;
          puVar4 = param_2;
          if (param_3 == 0) {
            param_2 = puVar4;
            if (puVar4 <= puVar3) {
              return;
            }
            goto LAB_c055f324;
          }
          uVar11 = *puVar4;
          param_2 = puVar3;
          puVar2 = puVar4;
          if (uVar5 == (uVar11 & 0xff00)) break;
          if (puVar3 < puVar4) {
            (**(code **)(*(int *)(param_1 + 0xd0) + 0x18))
                      (param_1,puVar3,(int)puVar4 - (int)puVar3 >> 1,iVar10,uVar12);
            uVar9 = *(uint *)(param_1 + 0xac);
            uVar11 = *puVar4;
          }
          uVar5 = uVar11 & 0xff00;
          param_2 = puVar4 + 1;
          param_3 = param_3 + -1;
          puVar3 = puVar4;
          uVar7 = uVar8 + 1;
          uVar12 = uVar8;
          if (uVar9 <= uVar8 + 1) goto LAB_c055f2f8;
        }
      }
LAB_c055f2f8:
      puVar3 = puVar4;
      uVar12 = uVar8;
      if (puVar4 < param_2) {
LAB_c055f324:
        (**(code **)(*(int *)(param_1 + 0xd0) + 0x18))
                  (param_1,puVar3,(int)param_2 - (int)puVar3 >> 1,iVar10,uVar12);
      }
    }
    if (param_3 == 0) {
      return;
    }
    pcVar6 = *(code **)(*(int *)(param_1 + 0xd0) + 0x5c);
    puVar2 = puVar1;
    if (pcVar6 != (code *)0x0) {
      puVar2 = (ushort *)(*pcVar6)(param_1,puVar1,0);
      param_2 = puVar1;
    }
    uVar9 = *(uint *)(param_1 + 0xac);
    uVar13 = (ulonglong)(iVar10 + 1);
    puVar1 = puVar2;
  } while( true );
}
