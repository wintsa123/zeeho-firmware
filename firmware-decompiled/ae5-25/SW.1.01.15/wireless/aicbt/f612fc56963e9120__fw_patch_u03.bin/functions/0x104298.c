// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x000d6f50、func_0x000d752c、func_0x000d8648、func_0x000d853c，操作全局量 DAT_000d9186，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00104298
// 地址：0x104298
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104298(int param_1)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int extraout_r1;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  byte local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  byte local_1d;

  if (param_1 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x46);
    uVar7 = (uint)bVar1;
    iVar6 = *(int *)(uVar7 * 4 + 0x162738);
    if (iVar6 != 0) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 4) - 2U & 0xfffffff;
      func_0x000d6f50(param_1 + 0x28);
      local_34 = *(uint *)(param_1 + 4);
      uVar4 = *(uint *)(param_1 + 0x34);
      if ((local_34 == uVar4) ||
         (local_34 == ((uint)*(byte *)(param_1 + 0x45) * 2 + uVar4 & 0xfffffff))) {
        local_38 = 0xb745d;
        local_30 = *(undefined4 *)(param_1 + 8);
        local_1d = *(byte *)(param_1 + 0x47);
        local_28 = (uint)local_1d << 4 | uVar7;
        local_2c = 0;
        local_24 = *(undefined1 *)(param_1 + 0x16);
        local_23 = 0;
        local_22 = 0;
        if (local_34 == uVar4) {
          local_21 = 0xf;
          local_1e = 2;
        }
        else {
          local_21 = 0x10;
          local_1e = 4;
        }
        local_1f = 1;
        local_20 = bVar1;
        func_0x000d752c(&local_38);
        *(char *)(param_1 + 0x48) = *(char *)(param_1 + 0x48) + '\x01';
        uVar4 = 1;
        if (((*(int *)(param_1 + 4) == *(int *)(param_1 + 0x34)) &&
            (*(uint *)(iVar6 + 0x50) < 0x4e2)) && (*(char *)(param_1 + 0x4a) == '\0')) {
          uVar4 = (uint)(byte)(*(char *)(param_1 + 0x44) + 1);
        }
        puVar5 = (uint *)((*(byte *)(param_1 + 0x47) + 0x203002f) * 0x20);
        *puVar5 = *puVar5 & 0xff00ffff | uVar4 << 0x10;
        if (*(char *)(iVar6 + 0x9f) == '\x01') {
          uVar4 = *(int *)(iVar6 + 0x50) + 1U >> 1;
          iVar8 = uVar7 * 0x62;
          *(short *)(iVar8 + 0x406164fa) = (short)*(undefined4 *)(iVar6 + 0x78);
          *(short *)(iVar8 + 0x406164fc) = (short)((uint)*(undefined4 *)(iVar6 + 0x78) >> 0x10);
          if (uVar4 < 0x2000) {
            *(short *)(iVar8 + 0x40616510) = (short)(uVar4 + 1 >> 1);
          }
          else {
            func_0x000d8648(uVar4,0x271);
            if (extraout_r1 == 0) {
              uVar3 = func_0x000d853c(uVar4,0x271);
              *(ushort *)(iVar8 + 0x40616510) = uVar3 | 0x8000;
            }
            else {
              sVar2 = func_0x000d853c(uVar4,0x271);
              *(ushort *)(iVar8 + 0x40616510) = sVar2 + 1U | 0x8000;
            }
          }
        }
      }
      *(undefined1 *)(param_1 + 0x16) = DAT_000d9186;
      if (*(char *)(param_1 + 0x4a) == '\x03') {
        *(undefined1 *)(param_1 + 0x4a) = 0;
      }
    }
  }
  return;
}
