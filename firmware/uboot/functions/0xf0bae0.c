// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57eac、FUN_00f57ed8、FUN_00f0b0fc、FUN_00f57d7c、FUN_00f57d98，使用字符串 "%s=%s"，并访问全局量 LAB_00f0bb70，根据条件分支处理。
// 名称：FUN_00f0bae0
// 地址：0xf0bae0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined1 * FUN_00f0bae0(undefined1 *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  bool bVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;

  puVar8 = (undefined1 *)0x0;
  bVar9 = false;
  iVar12 = 0;
  do {
    puVar3 = (undefined1 *)FUN_00f57eac(param_1,3);
    if (puVar3 == (undefined1 *)0x0) {
      if (bVar9) {
        iVar10 = FUN_00f57ed8(param_1);
        puVar8 = (undefined1 *)FUN_00f0b0fc(puVar8,iVar12 + 1 + iVar10);
        FUN_00f57d7c(puVar8 + iVar12,param_1);
        while (puVar3 = (undefined1 *)FUN_00f57eac(puVar8,10), puVar3 != (undefined1 *)0x0) {
          *puVar3 = 0x20;
        }
      }
      if (puVar8 != (undefined1 *)0x0) {
        param_1 = puVar8;
      }
      return param_1;
    }
    iVar10 = iVar12;
    if (puVar3 != param_1) {
      iVar10 = iVar12 + ((int)puVar3 - (int)param_1);
      puVar8 = (undefined1 *)FUN_00f0b0fc(puVar8,iVar10);
      FUN_00f57d98(puVar8 + iVar12,param_1,(int)puVar3 - (int)param_1);
    }
    puVar3 = puVar3 + 1;
    puVar4 = (undefined1 *)FUN_00f57eac(puVar3,3);
    *puVar4 = 0;
    puVar5 = (undefined1 *)FUN_00f57eac(puVar3,0x3a);
    if (puVar5 == (undefined1 *)0x0) {
LAB_00f0bb70:
      bVar9 = false;
      bVar2 = false;
      puVar11 = (undefined1 *)0x0;
    }
    else {
      *puVar5 = 0;
      cVar1 = puVar5[1];
      if (cVar1 == '-') {
        bVar9 = false;
        puVar11 = puVar5 + 2;
        bVar2 = false;
      }
      else if (cVar1 == '=') {
        puVar11 = puVar5 + 2;
        bVar2 = true;
        bVar9 = false;
      }
      else {
        if (cVar1 != '+') goto LAB_00f0bb70;
        puVar11 = puVar5 + 2;
        bVar9 = true;
        bVar2 = false;
      }
    }
    puVar6 = (undefined1 *)FUN_00f19658(puVar3);
    if (((puVar6 == (undefined1 *)0x0) &&
        (puVar6 = (undefined1 *)FUN_00f0b8a4(puVar3), puVar6 == (undefined1 *)0x0)) ||
       (iVar12 = FUN_00f57ed8(puVar6), iVar12 == 0)) {
      puVar6 = puVar11;
      if (bVar2) {
        iVar12 = FUN_00f57ed8(puVar3);
        iVar7 = FUN_00f57ed8(puVar11);
        iVar12 = FUN_00f1a4a8(iVar12 + iVar7 + 2);
        if (iVar12 != 0) {
          FUN_00f58d88(iVar12,"%s=%s",puVar3,puVar11);
          FUN_00f0b938(iVar12,0);
        }
        FUN_00f1a278(iVar12);
      }
    }
    else if (bVar9) {
      iVar12 = FUN_00f57ed8(puVar6);
      puVar6 = puVar6 + iVar12;
    }
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0x3a;
    }
    iVar12 = iVar10;
    if (puVar6 != (undefined1 *)0x0) {
      if (param_2 == 0) {
        iVar12 = FUN_00f57ed8(puVar6);
        iVar12 = iVar12 + iVar10;
      }
      else {
        iVar12 = FUN_00f57ed8(puVar6);
        iVar12 = iVar10 + 2 + iVar12;
      }
      puVar8 = (undefined1 *)FUN_00f0b0fc(puVar8,iVar12 + 1);
      if (param_2 == 0) {
        FUN_00f57d7c(puVar8 + iVar10,puVar6);
      }
      else {
        FUN_00f57d7c(puVar8 + iVar10 + 1,puVar6);
        puVar8[iVar10] = 4;
        iVar7 = FUN_00f57ed8(puVar6);
        (puVar8 + iVar10 + 1)[iVar7] = 4;
      }
    }
    bVar9 = true;
    param_1 = puVar4 + 1;
    *puVar4 = 3;
  } while( true );
}
