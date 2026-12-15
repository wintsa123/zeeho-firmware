// 功能：在 scatterlist 上按页边界逐块拷贝数据到线性缓冲或反向拷贝，处理起始偏移、sg_next 推进及页缓存刷新。
// 名称：scatterwalk_copychunks
// 地址：0xc0506604
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scatterwalk_copychunks(void *param_1,int *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  void *__dest;
  void *__src;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_28;

  puVar1 = (uint *)*param_2;
  uVar5 = param_2[1];
  uVar8 = (uint)&uStack_28 & 0xffffe000;
  uVar7 = puVar1[1] + puVar1[2];
  uStack_28 = param_4;
  do {
    uVar6 = (~uVar5 & 0xfff) + 1;
    if (uVar7 - uVar5 <= uVar6) {
      uVar6 = uVar7 - uVar5;
    }
    uVar7 = param_3;
    if (uVar6 <= param_3) {
      uVar7 = uVar6;
    }
    if (param_4 == 2) {
      uVar5 = uVar5 + uVar7;
      param_2[1] = uVar5;
      if (param_3 <= uVar6) {
        return;
      }
      param_3 = param_3 - uVar7;
    }
    else {
      uVar3 = *puVar1;
      *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + 1;
      __src = (void *)(((int)(((uVar3 & 0xfffffffc) + (uVar5 >> 0xc) * 0x20) - _DAT_c08424f8) >> 5)
                       * 0x1000 + 0x7f000000 + (param_2[1] & 0xfffU));
      __dest = param_1;
      if (param_4 != 0) {
        __dest = __src;
        __src = param_1;
      }
      mmiocpy(__dest,__src,uVar7);
      *(int *)(*(int *)(uVar8 + 0xc) + 0x468) = *(int *)(*(int *)(uVar8 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar8 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      uVar5 = param_2[1] + uVar7;
      param_2[1] = uVar5;
      if (param_3 <= uVar6) {
        return;
      }
      puVar1 = (uint *)*param_2;
      param_3 = param_3 - uVar7;
      if ((param_4 & 1) != 0) {
        piVar4 = (int *)((*puVar1 & 0xfffffffc) + (uVar5 - 1 >> 0xc) * 0x20);
        if (piVar4[5] << 0x1f < 0) {
          piVar2 = (int *)(piVar4[5] + -1);
        }
        else {
          piVar2 = piVar4;
        }
        if (-1 < *piVar2 << 0x18) {
          flush_dcache_page(piVar4);
          puVar1 = (uint *)*param_2;
          uVar5 = param_2[1];
        }
      }
    }
    param_1 = (void *)((int)param_1 + uVar7);
    uVar7 = puVar1[1] + puVar1[2];
    if (uVar7 <= uVar5) {
      puVar1 = (uint *)sg_next();
      *param_2 = (int)puVar1;
      uVar5 = puVar1[1];
      param_2[1] = uVar5;
      uVar7 = puVar1[1] + puVar1[2];
    }
  } while( true );
}
