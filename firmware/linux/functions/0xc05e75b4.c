// 功能：上传新的力反馈效果：持锁检查效果槽位、拷贝用户效果参数、调用设备 upload 回调并回传效果 ID。
// 名称：input_ff_upload
// 地址：0xc05e75b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_ff_upload(int param_1,ushort *param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  puVar12 = *(undefined4 **)(param_1 + 0xc0);
  if (-1 < *(int *)(param_1 + 0x18) << 10) {
    return -0x26;
  }
  uVar6 = (uint)*param_2;
  if ((7 < uVar6 - 0x50) || (-1 < (int)((*(uint *)(param_1 + 0x9c) >> (uVar6 & 0x1f)) << 0x1f))) {
    return -0x16;
  }
  if (uVar6 == 0x51) {
    if (5 < param_2[8] - 0x58) {
      return -0x16;
    }
    uVar4 = *(uint *)(param_1 + 0x9c);
    if (-1 < (int)((uVar4 >> (param_2[8] & 0x1f)) << 0x1f)) {
      return -0x16;
    }
    uVar3 = puVar12[9];
    uVar2 = 0x11;
  }
  else {
    uVar4 = puVar12[9];
    uVar2 = uVar4 >> (uVar6 & 0x1f);
    uVar3 = 0;
    if (((uint)(uVar6 == 0x50) & ~uVar2) != 0) {
      if (-1 < (int)(puVar12[9] << 0xe)) {
        return -0x16;
      }
      uVar2 = 0x7fff;
      param_2[8] = 0x5a;
      param_2[9] = 0x32;
      *param_2 = 0x51;
      uVar3 = 0;
      param_2[10] = 0x7fff;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      param_2[0x10] = 0;
    }
  }
  mutex_lock(puVar12 + 0xb,uVar2,uVar4,uVar3,param_4);
  iVar7 = (int)(short)param_2[1];
  if (iVar7 == -1) {
    if (0 < (int)puVar12[0xe]) {
      piVar10 = puVar12 + 0xf;
      iVar7 = 0;
      do {
        piVar10 = piVar10 + 1;
        if (*piVar10 == 0) {
          param_2[1] = (ushort)iVar7;
          goto LAB_c05e7672;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != puVar12[0xe]);
    }
    iVar8 = -0x1c;
    goto LAB_c05e7640;
  }
  if (((-1 < iVar7) && (iVar7 < (int)puVar12[0xe])) && (puVar12[iVar7 + 0x10] != 0)) {
    if (param_3 != 0 && param_3 != puVar12[iVar7 + 0x10]) {
      iVar8 = -0xd;
      goto LAB_c05e7640;
    }
    iVar8 = (short)param_2[1] * 0x2c;
    uVar1 = *(ushort *)(puVar12[0xf] + iVar8);
    if ((uVar1 == *param_2) &&
       ((uVar1 != 0x51 || (param_2[8] == *(ushort *)(puVar12[0xf] + iVar8 + 0x10))))) {
LAB_c05e7672:
      iVar8 = (*(code *)*puVar12)(param_1,param_2);
      if (iVar8 == 0) {
        disableIRQinterrupts();
        puVar11 = (undefined4 *)(iVar7 * 0x2c + puVar12[0xf]);
        uVar3 = *(undefined4 *)(param_2 + 2);
        uVar5 = *(undefined4 *)(param_2 + 4);
        uVar9 = *(undefined4 *)(param_2 + 6);
        *puVar11 = *(undefined4 *)param_2;
        puVar11[1] = uVar3;
        puVar11[2] = uVar5;
        puVar11[3] = uVar9;
        uVar3 = *(undefined4 *)(param_2 + 10);
        uVar5 = *(undefined4 *)(param_2 + 0xc);
        uVar9 = *(undefined4 *)(param_2 + 0xe);
        puVar11[4] = *(undefined4 *)(param_2 + 8);
        puVar11[5] = uVar3;
        puVar11[6] = uVar5;
        puVar11[7] = uVar9;
        uVar3 = *(undefined4 *)(param_2 + 0x12);
        uVar5 = *(undefined4 *)(param_2 + 0x14);
        puVar11[8] = *(undefined4 *)(param_2 + 0x10);
        puVar11[9] = uVar3;
        puVar11[10] = uVar5;
        puVar12[iVar7 + 0x10] = param_3;
        enableIRQinterrupts();
      }
      goto LAB_c05e7640;
    }
  }
  iVar8 = -0x16;
LAB_c05e7640:
  mutex_unlock(puVar12 + 0xb);
  return iVar8;
}
