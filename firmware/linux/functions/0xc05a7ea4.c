// 功能：MTD 向量写：遍历 kvec 数组逐个调用 mtd_write 写入数据，累加实际写入长度，出现短写时返回 -EIO。
// 名称：mtd_writev
// 地址：0xc05a7ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtd_writev(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6,
              int *param_7)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iStack_34;
  uint auStack_2c [2];

  *param_7 = 0;
  if (*(int *)(param_1 + 4) << 0x15 < 0) {
    if (*(code **)(param_1 + 0x94) == (code *)0x0) {
      if (param_3 == 0) {
        iVar1 = 0;
        iStack_34 = 0;
      }
      else {
        iVar2 = 0;
        iStack_34 = 0;
        do {
          iVar1 = *(int *)(param_2 + 4 + iVar2 * 8);
          if (iVar1 != 0) {
            iVar1 = mtd_write(param_1,iVar1,param_5,param_6,iVar1,auStack_2c,
                              *(undefined4 *)(param_2 + iVar2 * 8));
            iStack_34 = iStack_34 + auStack_2c[0];
            if ((iVar1 != 0) || (auStack_2c[0] != *(uint *)(param_2 + 4 + iVar2 * 8)))
            goto LAB_c05a7f20;
            bVar3 = CARRY4(param_5,auStack_2c[0]);
            param_5 = param_5 + auStack_2c[0];
            param_6 = param_6 + (uint)bVar3;
          }
          iVar2 = iVar2 + 1;
        } while (param_3 != iVar2);
        iVar1 = 0;
      }
LAB_c05a7f20:
      *param_7 = iStack_34;
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x94))();
    }
  }
  else {
    iVar1 = -0x1e;
  }
  return iVar1;
}
