// 功能：FUSE poll 实现：空文件立即返回可读写；否则构造 FUSE_POLL 请求，把本文件的 poll 等待项插入等待树并注册 poll_wait，发送到守护进程后解析返回事件并填写 revents。
// 名称：fuse_file_poll
// 地址：0xc04e3600
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_file_poll(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  undefined4 auStack_88 [2];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;

  piVar7 = *(int **)(param_1 + 0x78);
  iVar8 = *piVar7;
  uStack_70 = 0;
  uStack_6c = 0;
  iStack_78 = piVar7[2];
  iStack_74 = piVar7[3];
  iStack_80 = piVar7[4];
  iStack_7c = piVar7[5];
  mmioset(auStack_68,0,0x48);
  if ((int)((uint)*(byte *)(iVar8 + 0xb2) << 0x19) < 0) {
    return 0x145;
  }
  piVar3 = piVar7 + 0xf;
  uVar4 = 0xffffffff;
  if (param_2 != (undefined4 *)0x0) {
    if (piVar3 != (int *)0x0 && (code *)*param_2 != (code *)0x0) {
      (*(code *)*param_2)(param_1,piVar3,param_2);
    }
    uVar4 = param_2[1];
  }
  uStack_6c = uVar4;
  if (piVar3 != (int *)piVar7[0xf]) {
    uStack_70 = uStack_70 | 1;
    if (piVar7 + 0xc == (int *)piVar7[0xc]) {
      iVar2 = *(int *)(iVar8 + 0x78);
      piVar3 = (int *)(iVar8 + 0x78);
      uVar6 = piVar7[3];
      if (iVar2 != 0) {
        while( true ) {
          uVar5 = *(uint *)(iVar2 + -0x24);
          bVar9 = uVar5 <= uVar6;
          if (uVar6 == uVar5) {
            bVar9 = *(uint *)(iVar2 + -0x28) <= (uint)piVar7[2];
          }
          if (bVar9) {
            bVar9 = uVar6 <= uVar5;
            if (uVar5 == uVar6) {
              bVar9 = (uint)piVar7[2] <= *(uint *)(iVar2 + -0x28);
            }
            if (bVar9) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0xc04e3728);
              (*pcVar1)();
            }
            piVar3 = (int *)(iVar2 + 4);
          }
          else {
            piVar3 = (int *)(iVar2 + 8);
          }
          if (*piVar3 == 0) break;
          iVar2 = *piVar3;
        }
      }
      piVar7[0xc] = iVar2;
      piVar7[0xd] = 0;
      piVar7[0xe] = 0;
      *piVar3 = (int)(piVar7 + 0xc);
      rb_insert_color();
    }
  }
  iStack_60 = piVar7[6];
  iStack_5c = piVar7[7];
  piStack_50 = &iStack_80;
  uStack_58 = 1;
  uStack_34 = 1;
  auStack_68[0] = 0x28;
  uStack_54 = 0x18;
  uStack_30 = 8;
  puStack_2c = (undefined1 *)auStack_88;
  iVar2 = fuse_simple_request(iVar8,auStack_68);
  if (iVar2 == 0) {
    return auStack_88[0];
  }
  if (iVar2 == -0x26) {
    *(byte *)(iVar8 + 0xb2) = *(byte *)(iVar8 + 0xb2) | 0x40;
    return 0x145;
  }
  return 8;
}
