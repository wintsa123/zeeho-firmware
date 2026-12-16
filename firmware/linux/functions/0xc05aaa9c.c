// 功能：MTD 字符设备 OOB 读：分配内核缓冲并调用 mtd_read_oob，将读到的数据拷贝到用户态并返回实际长度。
// 名称：mtdchar_readoob
// 地址：0xc05aaa9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtdchar_readoob(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                   undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 *apuStack_48 [2];
  undefined4 auStack_40 [3];
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;

  if (param_5 < 0x1001) {
    uStack_28 = *(uint *)(((uint)apuStack_48 & 0xffffe000) + 8);
    if (!CARRY4(param_6,param_5) && param_6 + param_5 <= uStack_28) {
      uStack_28 = 0;
    }
    if (uStack_28 != 0) {
      return -0xe;
    }
    uStack_34 = param_5;
    uStack_2c = *(int *)(param_2 + 0x14) - 1U & param_3;
    auStack_40[0] = 0;
    if (*(int *)(*(int *)(param_1 + 0x78) + 4) == 3) {
      auStack_40[0] = 2;
    }
    if ((uStack_2c == 0) || (param_5 <= *(int *)(param_2 + 0x1c) - uStack_2c)) {
      uVar6 = __kmalloc(param_5,0x24000c0);
      iStack_24 = (int)uVar6;
      if (iStack_24 == 0) {
        return -0xc;
      }
      apuStack_48[0] = auStack_40;
      iVar1 = mtd_read_oob(param_2,(int)((ulonglong)uVar6 >> 0x20),
                           param_3 & -*(int *)(param_2 + 0x14),
                           param_4 & -(uint)(*(int *)(param_2 + 0x14) != 0));
      uVar6 = __put_user_4(param_7,*(int *)(((uint)apuStack_48 & 0xffffe000) + 8) + -1,uStack_30);
      uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 == 0) {
        if (extraout_r2 == 0) {
LAB_c05aab7a:
          kfree(iStack_24);
          iVar5 = 0;
          if (iVar1 != -0x4a && iVar1 != -0x75) {
            iVar5 = iVar1;
          }
          return iVar5;
        }
        uVar4 = *(uint *)((extraout_r3 & (uint)apuStack_48) + 8);
        uVar2 = param_6 + extraout_r2;
        uVar3 = uVar2;
        if (!CARRY4(param_6,extraout_r2)) {
          uVar3 = (uVar2 - uVar4) - 1;
        }
        if (!CARRY4(param_6,extraout_r2) && uVar2 <= uVar4) {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          uVar6 = arm_copy_to_user(param_6,iStack_24);
          uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
          if ((int)uVar6 == 0) goto LAB_c05aab7a;
        }
      }
      kfree(iStack_24,uVar3);
      return -0xe;
    }
  }
  return -0x16;
}
