// 功能：扫描读取 MTD 区域：按长度循环调用 mtd_read 或 mtd_read_oob 读取缓冲，检查返回值并累计读取量。
// 名称：scan_read
// 地址：0xc05b1808
// 组件：Linux
// 反编译器：Ghidra 12.2

int scan_read(int param_1,int param_2,uint param_3,int param_4,uint param_5,uint *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;

  if ((*param_6 & 0x40000) == 0) {
    uStack_3c = *(undefined4 *)(param_1 + 0x1c);
    if (param_5 == 0) {
      iVar1 = 0;
    }
    else {
      uStack_44 = *(uint *)(param_1 + 0x14);
      iVar1 = 0;
      uStack_48 = 0;
      uStack_34 = 0;
      iVar4 = param_2;
      do {
        if (param_5 <= uStack_44) {
          uStack_44 = param_5;
        }
        iStack_2c = uStack_44 + iVar4;
        iStack_30 = iVar4;
        uVar6 = mtd_read_oob(param_1,param_2,param_3,param_4,&uStack_48);
        param_2 = (int)((ulonglong)uVar6 >> 0x20);
        iVar2 = (int)uVar6;
        if (iVar2 != 0) {
          if (iVar2 != -0x4a && iVar2 != -0x75) {
            return iVar2;
          }
          if (iVar1 == 0 || iVar2 == -0x4a) {
            iVar1 = iVar2;
          }
        }
        uStack_44 = *(uint *)(param_1 + 0x14);
        bVar5 = CARRY4(param_3,uStack_44);
        param_3 = param_3 + uStack_44;
        param_4 = param_4 + (uint)bVar5;
        param_5 = param_5 - uStack_44;
        iVar4 = iVar4 + *(int *)(param_1 + 0x1c) + uStack_44;
      } while (param_5 != 0);
    }
  }
  else {
    uVar3 = param_6[0xd];
    if ((int)(*param_6 << 0x17) < 0) {
      uVar3 = uVar3 + 1;
    }
    iVar1 = mtd_read(param_1,&uStack_48,param_3,param_4,uVar3,&uStack_48,param_2);
  }
  return iVar1;
}
