// 功能：vtconsole sysfs 的 bind store：解析输入参数与次设备号，console_lock 下解绑旧驱动并绑定新 console 驱动。
// 名称：store_bind
// 地址：0xc05610f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 store_bind(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;

  piVar8 = *(int **)(param_1 + 0x4c);
  iVar1 = simple_strtoul(param_3,0);
  console_lock();
  if (iVar1 == 0) {
    iVar1 = *piVar8;
    if (iVar1 != 0) {
      uVar10 = piVar8[6] & 1;
      uVar9 = uVar10;
      while (uVar9 != 0) {
LAB_c0561160:
        iVar11 = piVar8[4];
        iVar2 = piVar8[5];
        if (iVar2 < iVar11) break;
        iVar12 = -1;
        iVar4 = -1;
        piVar6 = (int *)(&DAT_c0848624 + iVar11 * 4);
        uVar9 = 0;
        do {
          while( true ) {
            iVar5 = iVar11;
            if (iVar1 != *piVar6) break;
            if (iVar12 == -1) {
              iVar12 = iVar5;
            }
            iVar11 = iVar5 + 1;
            iVar4 = iVar5;
            piVar6 = piVar6 + 1;
            uVar9 = uVar10;
            if (iVar2 < iVar5 + 1) goto LAB_c056119a;
          }
          if (iVar12 != -1) {
            iVar11 = do_unbind_con_driver(iVar1,iVar12,iVar4,iVar12 == 0 && iVar4 == 0x3e);
            goto joined_r0xc05611e4;
          }
          iVar11 = iVar5 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar5 + 1 <= iVar2);
LAB_c056119a:
        if (iVar12 != 0 || iVar4 != 0x3e) {
          uVar7 = 0;
          if (iVar12 != -1) goto LAB_c05611bc;
          if (uVar9 == 0) break;
          goto LAB_c0561160;
        }
        iVar4 = 0x3e;
        iVar12 = 0;
        uVar7 = uVar10;
LAB_c05611bc:
        iVar11 = do_unbind_con_driver(iVar1,iVar12,iVar4,uVar7);
joined_r0xc05611e4:
        if (iVar11 != 0) break;
      }
    }
  }
  else {
    iVar1 = *piVar8;
    if ((iVar1 != 0) && (uVar9 = piVar8[6] & 1, uVar9 != 0)) {
      piVar6 = (int *)&DAT_c0848c30;
      do {
        iVar11 = *piVar6;
        if ((iVar11 != 0) && (-1 < piVar6[6] << 0x1f)) goto LAB_c05611ec;
        piVar6 = piVar6 + 7;
      } while (piVar6 != (int *)&DAT_c0848df0);
    }
  }
LAB_c0561140:
  console_unlock();
  return param_4;
LAB_c05611ec:
  iVar2 = piVar8[4];
  iVar12 = piVar8[5];
  if (iVar12 < iVar2) goto LAB_c0561140;
  iVar4 = -1;
  iVar5 = -1;
  piVar6 = (int *)(&DAT_c0848624 + iVar2 * 4);
  uVar10 = 0;
  do {
    while( true ) {
      iVar3 = iVar2;
      if (iVar11 != *piVar6) break;
      if (iVar4 == -1) {
        iVar4 = iVar3;
      }
      iVar2 = iVar3 + 1;
      iVar5 = iVar3;
      piVar6 = piVar6 + 1;
      uVar10 = uVar9;
      if (iVar12 < iVar3 + 1) goto LAB_c0561226;
    }
    if (iVar4 != -1) {
      do_bind_con_driver(iVar1,iVar4,iVar5,iVar4 == 0 && iVar5 == 0x3e);
      goto joined_r0xc056123e;
    }
    iVar2 = iVar3 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar3 + 1 <= iVar12);
LAB_c0561226:
  if (iVar4 == 0 && iVar5 == 0x3e) {
    iVar4 = 0;
    iVar5 = 0x3e;
    uVar7 = uVar9;
LAB_c0561250:
    do_bind_con_driver(iVar1,iVar4,iVar5,uVar7);
  }
  else {
    uVar7 = 0;
    if (iVar4 != -1) goto LAB_c0561250;
  }
joined_r0xc056123e:
  if (uVar10 == 0) {
    console_unlock();
    return param_4;
  }
  goto LAB_c05611ec;
}
