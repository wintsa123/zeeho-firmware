// 功能：填充 xacct 扩展统计：转换任务累计 CPU 时间、虚拟内存与高水位 RSS，并读取 mm 信息后写入 taskstats 扩展字段。
// 名称：xacct_add_tsk
// 地址：0xc045e5e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xacct_add_tsk(int param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar7 = *(int *)(param_2 + 0x3f4) << 0xc | *(uint *)(param_2 + 0x3f0) >> 0x14;
  uVar6 = *(uint *)(param_2 + 0x3f0) << 0xc;
  lVar1 = (ulonglong)uVar6 * 0x8d4fdf3b;
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar8 = 0x72b020c4 < (uint)lVar1;
  uVar2 = (ulonglong)uVar6 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar5 || CARRY4(uVar5 + 0x83126e97,(uint)bVar8),
                   uVar5 + bVar8 + 0x83126e97);
  uVar5 = (uint)(uVar2 >> 0x20);
  uVar6 = (uint)((ulonglong)uVar7 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  *(ulonglong *)(param_1 + 0xb8) =
       (ulonglong)uVar7 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar6,uVar5),uVar6 + uVar5) >>
       0x13;
  uVar5 = *(uint *)(param_2 + 0x3f8) << 0xc;
  uVar6 = *(int *)(param_2 + 0x3fc) << 0xc | *(uint *)(param_2 + 0x3f8) >> 0x14;
  lVar1 = (ulonglong)uVar5 * 0x8d4fdf3b;
  uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar8 = 0x72b020c4 < (uint)lVar1;
  uVar2 = (ulonglong)uVar5 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar7 || CARRY4(uVar7 + 0x83126e97,(uint)bVar8),
                   uVar7 + bVar8 + 0x83126e97);
  uVar5 = (uint)(uVar2 >> 0x20);
  uVar7 = (uint)((ulonglong)uVar6 * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  *(ulonglong *)(param_1 + 0xc0) =
       (ulonglong)uVar6 * 0x83126e97 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar5),uVar7 + uVar5) >>
       0x13;
  iVar3 = get_task_mm(param_2);
  if (iVar3 != 0) {
    uVar6 = *(uint *)(iVar3 + 0x4c);
    uVar5 = *(int *)(iVar3 + 0x148) + *(int *)(iVar3 + 0x144) + *(int *)(iVar3 + 0x150);
    *(undefined4 *)(param_1 + 0xcc) = 0;
    if (uVar5 < uVar6) {
      uVar5 = uVar6;
    }
    *(uint *)(param_1 + 200) = (uVar5 & 0xfffff) << 2;
    uVar6 = *(uint *)(iVar3 + 0x50);
    uVar5 = *(uint *)(iVar3 + 0x54);
    *(undefined4 *)(param_1 + 0xd4) = 0;
    if (uVar5 < uVar6) {
      uVar5 = uVar6;
    }
    *(uint *)(param_1 + 0xd0) = (uVar5 & 0xfffff) << 2;
    mmput();
  }
  uVar4 = *(undefined4 *)(param_2 + 0x3bc);
  *(uint *)(param_1 + 0xd8) = *(uint *)(param_2 + 0x3b8) & 0xfffffc00;
  *(undefined4 *)(param_1 + 0xdc) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x3c4);
  *(uint *)(param_1 + 0xe0) = *(uint *)(param_2 + 0x3c0) & 0xfffffc00;
  *(undefined4 *)(param_1 + 0xe4) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x3cc);
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_2 + 0x3c8) & 0xfffffc00;
  *(undefined4 *)(param_1 + 0xec) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x3d4);
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_2 + 0x3d0) & 0xfffffc00;
  *(undefined4 *)(param_1 + 0xf4) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x3dc);
  *(uint *)(param_1 + 0xf8) = *(uint *)(param_2 + 0x3d8) & 0xfffffc00;
  *(undefined4 *)(param_1 + 0xfc) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x3e4);
  *(uint *)(param_1 + 0x100) = *(uint *)(param_2 + 0x3e0) & 0xfffffc00;
  *(undefined4 *)(param_1 + 0x104) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x3ec);
  *(uint *)(param_1 + 0x108) = *(uint *)(param_2 + 1000) & 0xfffffc00;
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  return;
}
