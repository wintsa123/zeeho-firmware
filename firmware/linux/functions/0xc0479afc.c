// 功能：mlockall/mlock2 的预填充：按 [start,start+len) 找到首个 VMA，对其后每个可正常映射的 VMA 调用 populate_vma_page_range 预取页面，跳过特殊映射并汇总错误。
// 名称：__mm_populate
// 地址：0xc0479afc
// 组件：Linux
// 反编译器：Ghidra 12.2

int __mm_populate(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_38 [4];
  int iStack_34;
  int aiStack_2c [2];

  uVar3 = param_1 + param_2;
  iVar4 = *(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x178);
  if (uVar3 <= param_1) {
    return 0;
  }
  do {
    aiStack_2c[0] = 1;
    down_read(iVar4 + 0x38);
    puVar2 = (uint *)find_vma(iVar4,param_1);
    uVar5 = param_1;
joined_r0xc0479b8e:
    if ((puVar2 == (uint *)0x0) || (uVar1 = *puVar2, uVar3 <= uVar1)) {
LAB_c0479b90:
      iStack_34 = 0;
joined_r0xc0479ba6:
      if (aiStack_2c[0] == 0) {
        return iStack_34;
      }
      up_read(iVar4 + 0x38);
      return iStack_34;
    }
    param_1 = puVar2[1];
    if (uVar3 <= puVar2[1]) {
      param_1 = uVar3;
    }
    if ((puVar2[10] & 0x4400) == 0) {
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
      iStack_34 = populate_vma_page_range(puVar2,uVar5,param_1,aiStack_2c);
      if (iStack_34 < 0) {
        if (param_3 == 0) goto joined_r0xc0479ba6;
      }
      else {
        param_1 = uVar5 + iStack_34 * 0x1000;
      }
    }
    if (uVar3 <= param_1) goto LAB_c0479b90;
  } while (aiStack_2c[0] == 0);
  uVar5 = param_1;
  if (puVar2[1] <= param_1) {
    puVar2 = (uint *)puVar2[2];
  }
  goto joined_r0xc0479b8e;
}
