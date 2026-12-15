// 功能：chroot 后刷新所有进程的文件系统引用：遍历全局进程列表(DAT_c0803ee0 起始的双链表)，对每个任务的 fs_struct 检查其 root/pwd 路径是否指向旧根(param_1)，若匹配则改为新根(param_2)并递增新路径引用计数；遍历结束后对累计的增量做 path_put 平衡引用。
// 名称：chroot_fs_refs
// 地址：0xc04ae7e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void chroot_fs_refs(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;

  puVar6 = (undefined4 *)(DAT_c0803ee0 + -0x170);
  if (puVar6 == &DAT_c0803d70) {
    return;
  }
  iVar5 = 0;
  do {
    puVar4 = puVar6;
    do {
      while (iVar3 = puVar4[0xcb], iVar3 == 0) {
        puVar4 = (undefined4 *)(puVar4[0x90] + -0x240);
        if (puVar4 == puVar6) goto LAB_c04ae85e;
      }
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      iVar1 = param_1[1];
      if ((*(int *)(iVar3 + 0x14) == iVar1) && (*(int *)(iVar3 + 0x10) == *param_1)) {
        uVar2 = param_2[1];
        iVar7 = 1;
        *(undefined4 *)(iVar3 + 0x10) = *param_2;
        *(undefined4 *)(iVar3 + 0x14) = uVar2;
        iVar1 = param_1[1];
      }
      else {
        iVar7 = 0;
      }
      if ((iVar1 == *(int *)(iVar3 + 0x1c)) && (*(int *)(iVar3 + 0x18) == *param_1)) {
        iVar7 = iVar7 + 1;
        uVar2 = param_2[1];
        *(undefined4 *)(iVar3 + 0x18) = *param_2;
        *(undefined4 *)(iVar3 + 0x1c) = uVar2;
      }
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      if (iVar7 != 0) {
        path_get(param_2);
        if (iVar7 != 1) {
          path_get(param_2);
        }
        iVar5 = iVar5 + iVar7;
      }
      puVar4 = (undefined4 *)(puVar4[0x90] + -0x240);
    } while (puVar4 != puVar6);
LAB_c04ae85e:
    puVar6 = (undefined4 *)(puVar4[0x5c] + -0x170);
    if (puVar6 == &DAT_c0803d70) {
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        path_put(param_1);
      }
      return;
    }
  } while( true );
}
