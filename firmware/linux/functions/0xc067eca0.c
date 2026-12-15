// 功能：设备MTU变更时同步FIB：遍历fib_info，更新使用该输出设备的fib_nh的fib_mtu并调整advmss。
// 名称：fib_sync_mtu
// 地址：0xc067eca0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void fib_sync_mtu(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  uVar3 = *(uint *)(param_1 + 0xc0);
  iVar4 = *(int *)(((uVar3 >> 0x10 ^ uVar3 >> 8 ^ uVar3) & 0xff) * 4 + -0x3f7b2554);
  do {
    while( true ) {
      if ((iVar4 == 0) || (piVar1 = (int *)(iVar4 + -4), piVar1 == (int *)0x0)) {
        return;
      }
      if ((*piVar1 == param_1) && (iVar4 = piVar1[0xc], iVar4 != 0)) break;
      iVar4 = piVar1[1];
    }
    uVar3 = *(uint *)(param_1 + 0x150);
    piVar5 = (int *)(iVar4 + -4);
    do {
      piVar5 = piVar5 + 1;
      for (piVar2 = (int *)*piVar5; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        while ((char)piVar2[4] == '\0') {
          if ((uint)piVar2[3] <= uVar3 && param_2 != piVar2[3]) goto LAB_c067ed06;
          piVar2[3] = uVar3;
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) goto LAB_c067ed2e;
        }
        if (uVar3 <= (uint)piVar2[3]) {
          piVar2[3] = uVar3;
          *(undefined1 *)(piVar2 + 4) = 0;
        }
LAB_c067ed06:
      }
LAB_c067ed2e:
    } while (piVar5 != (int *)(iVar4 + 0x1ffc));
    iVar4 = piVar1[1];
  } while( true );
}
