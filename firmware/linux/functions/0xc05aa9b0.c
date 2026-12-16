// 功能：MTD 字符设备 OOB 写：从用户态拷贝 oob 数据到内核缓冲，调用 mtd_write_oob，回写实际长度并释放缓冲。
// 名称：mtdchar_writeoob
// 地址：0xc05aa9b0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mtdchar_writeoob(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                     uint param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 *apuStack_48 [3];
  undefined4 uStack_3c;
  undefined4 auStack_38 [3];
  uint uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;

  if (-1 < *(int *)(param_1 + 0x20) << 0x1e) {
    return 0xffffffff;
  }
  if (param_5 < 0x1001) {
    if (*(int *)(param_2 + 0x78) == 0) {
      return 0xffffffa1;
    }
    uStack_20 = *(uint *)(((uint)apuStack_48 & 0xffffe000) + 8);
    if (!CARRY4(param_6,param_5) && param_6 + param_5 <= uStack_20) {
      uStack_20 = 0;
    }
    if (uStack_20 != 0) {
      return 0xfffffff2;
    }
    uStack_24 = *(int *)(param_2 + 0x14) - 1U & param_3;
    uStack_2c = param_5;
    auStack_38[0] = 0;
    if (*(int *)(*(int *)(param_1 + 0x78) + 4) == 3) {
      auStack_38[0] = 2;
    }
    if ((uStack_24 == 0) || (param_5 <= *(int *)(param_2 + 0x1c) - uStack_24)) {
      uVar4 = memdup_user();
      uStack_1c = (uint)uVar4;
      if (0xfffff000 < uStack_1c) {
        return uStack_1c;
      }
      apuStack_48[0] = auStack_38;
      uVar1 = mtd_write_oob(param_2,(int)((ulonglong)uVar4 >> 0x20),
                            param_3 & -*(int *)(param_2 + 0x14),
                            param_4 & -(uint)(*(int *)(param_2 + 0x14) != 0));
      uStack_3c = uStack_28;
      uVar3 = *(uint *)(((uint)apuStack_48 & 0xffffe000) + 8);
      if (param_7 < 0xfffffffc && param_7 + 4 <= uVar3) {
        uVar3 = 0;
      }
      if ((uVar3 != 0) || (iVar2 = arm_copy_to_user(param_7,&uStack_3c,4), iVar2 != 0)) {
        uVar1 = 0xfffffff2;
      }
      kfree(uStack_1c);
      return uVar1;
    }
  }
  return 0xffffffea;
}
