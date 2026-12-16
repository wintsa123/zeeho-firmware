// 功能：计算 slab 的阶数与每 slab 对象数：按对象大小、最大对象数、最大页数与碎片率限制逐阶试探，选定后写回 cache 的 oo/size 字段
// 名称：calculate_slab_order
// 地址：0xc048a6f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int calculate_slab_order(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  uVar4 = 0;
  iVar5 = 0;
  do {
    iVar1 = 0x1000 << (uVar4 & 0xff);
    if ((param_3 & 0xc0000000) == 0) {
      uVar6 = __aeabi_uidivmod(iVar1,param_2 + 1);
    }
    else {
      uVar6 = __aeabi_uidivmod(iVar1,param_2);
    }
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    uVar3 = (uint)uVar6;
    if (uVar3 != 0) {
      if (0xff < uVar3) {
        return iVar5;
      }
      if ((-1 < (int)param_3) ||
         (((iVar2 = kmalloc_slab(uVar3,0), iVar2 != 0 && (-1 < *(int *)(iVar2 + 0x1c))) &&
          (*(uint *)(iVar2 + 0x10) <= *(uint *)(param_1 + 0x10) >> 1)))) {
        *(uint *)(param_1 + 0x20) = uVar3;
        *(uint *)(param_1 + 0x24) = uVar4;
        if (((int)(param_3 << 0xe) < 0) || (_DAT_c0843240 <= (int)uVar4)) {
          return iVar1;
        }
        iVar5 = iVar1;
        if ((uint)(iVar1 << 3) <= (uint)(0x1000 << (uVar4 & 0xff))) {
          return iVar1;
        }
      }
    }
    uVar4 = uVar4 + 1;
    if (uVar4 == 0xb) {
      return iVar5;
    }
  } while( true );
}
