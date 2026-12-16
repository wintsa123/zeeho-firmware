// 功能：更新 or_create_fnhe。
// 名称：update_or_create_fnhe
// 地址：0xc0651790
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_or_create_fnhe
               (int param_1,uint param_2,uint param_3,uint param_4,undefined1 param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  iVar2 = __do_once_start(0xc084d0d0,auStack_2c);
  if (iVar2 != 0) {
    get_random_bytes(&DAT_c0802420,4);
    __do_once_done(0xc084d0d0,&DAT_c082fbd0,auStack_2c);
  }
  uVar3 = (param_2 + 0xdeadbef3 ^ 0x90430855) + 0xe7bd537e;
  uVar5 = (uVar3 ^ 0xdeadbef3) - (uVar3 >> 7 | uVar3 * 0x2000000);
  uVar4 = (uVar5 ^ 0x90430855) - (uVar5 >> 0x10 | uVar5 * 0x10000);
  uVar3 = (uVar3 ^ uVar4) - (uVar4 >> 0x1c | uVar4 * 0x10);
  uVar3 = (uVar5 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
  *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
  uVar3 = ((uVar4 ^ uVar3) - (uVar3 >> 8 | uVar3 * 0x1000000)) * 0x61c88647 >> 0x15;
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 == 0) {
    iVar2 = kmem_cache_alloc(_DAT_c08424c8,0x2088020);
    if (iVar2 == 0) goto LAB_c06518ee;
    *(int *)(param_1 + 0x30) = iVar2;
  }
  puVar6 = *(uint **)(iVar2 + uVar3 * 4);
  puVar7 = (uint *)(iVar2 + uVar3 * 4);
  if (puVar6 == (uint *)0x0) {
LAB_c0651950:
    puVar6 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x2088020);
    if (puVar6 == (uint *)0x0) goto LAB_c06518ee;
    *puVar6 = *puVar7;
    *puVar7 = (uint)puVar6;
  }
  else {
    iVar2 = 0;
    do {
      if (puVar6[2] == param_2) {
        if (puVar6[1] != 0) {
          puVar6[1] = 0;
        }
        if (param_3 != 0) {
          puVar6[5] = param_3;
        }
        if (param_4 != 0) {
          puVar6[3] = param_4;
          *(undefined1 *)(puVar6 + 4) = param_5;
        }
        uVar3 = puVar6[7];
        if (param_6 == 0) {
          param_6 = 1;
        }
        puVar6[6] = param_6;
        if (uVar3 != 0) {
          *(uint *)(uVar3 + 0x68) = *(uint *)(uVar3 + 0x68) & 1 | puVar6[3] << 1;
          *(byte *)(uVar3 + 0x68) = *(byte *)(uVar3 + 0x68) & 0xfe | (byte)puVar6[4] & 1;
          *(uint *)(uVar3 + 0x18) = puVar6[6];
          if (puVar6[5] != 0) {
            *(uint *)(uVar3 + 0x58) = *(uint *)(uVar3 + 0x58) | 0x40000;
            uVar4 = puVar6[5];
            *(undefined1 *)(uVar3 + 0x5f) = 1;
            *(uint *)(uVar3 + 100) = uVar4;
          }
        }
        uVar3 = puVar6[8];
        if (uVar3 != 0) {
          *(uint *)(uVar3 + 0x68) = *(uint *)(uVar3 + 0x68) & 1 | puVar6[3] << 1;
          *(byte *)(uVar3 + 0x68) = *(byte *)(uVar3 + 0x68) & 0xfe | (byte)puVar6[4] & 1;
          *(uint *)(uVar3 + 0x18) = puVar6[6];
          if (puVar6[5] != 0) {
            *(uint *)(uVar3 + 0x58) = *(uint *)(uVar3 + 0x58) | 0x40000;
            uVar4 = puVar6[5];
            *(undefined1 *)(uVar3 + 0x5f) = 1;
            *(uint *)(uVar3 + 100) = uVar4;
          }
        }
        goto LAB_c06518e2;
      }
      puVar6 = (uint *)*puVar6;
      iVar2 = iVar2 + 1;
    } while (puVar6 != (uint *)0x0);
    if (iVar2 < 6) goto LAB_c0651950;
    puVar6 = (uint *)*puVar7;
    for (puVar7 = (uint *)*puVar6; puVar7 != (uint *)0x0; puVar7 = (uint *)*puVar7) {
      piVar1 = (int *)(puVar6 + 9);
      puVar6 = (uint *)((uint)puVar6 & ~((int)(puVar7[9] - *piVar1) >> 0x20));
      if ((int)(puVar7[9] - *piVar1) < 0) {
        puVar6 = puVar7;
      }
    }
    fnhe_flush_routes(puVar6);
  }
  puVar6[1] = 0;
  puVar6[2] = param_2;
  puVar6[5] = param_3;
  puVar6[3] = param_4;
  *(undefined1 *)(puVar6 + 4) = param_5;
  puVar6[6] = param_6;
  if (*(int *)(param_1 + 0x2c) != 0) {
    *(undefined2 *)(*(int *)(param_1 + 0x2c) + 0x36) = 0xfffe;
  }
  if (**(int **)(param_1 + 0x28) != 0) {
    *(undefined2 *)(**(int **)(param_1 + 0x28) + 0x36) = 0xfffe;
  }
LAB_c06518e2:
  puVar6[9] = 0xffff8ad0;
LAB_c06518ee:
  __local_bh_enable_ip(0xc06518ee,0x200);
  return;
}
