// 功能：使能 EAN 双向端点并启动传输：启用 IN/OUT 端点，预分配请求，循环为 IN 端点分配 0x800 字节缓冲并 usb_ep_queue 入队，失败时回滚禁用端点。
// 名称：ean_connect
// 地址：0xc05e21ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e2314) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ean_connect(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  uint in_cpsr;

  printk(&DAT_c076fec4,"ean_connect");
  **(int **)(param_1 + 0x140) = param_1;
  iVar5 = usb_ep_enable(*(undefined4 *)(param_1 + 0x140));
  if (iVar5 == 0) {
    **(int **)(param_1 + 0x144) = param_1;
    iVar5 = usb_ep_enable(*(undefined4 *)(param_1 + 0x144));
    if (iVar5 == 0) {
      iVar5 = ean_prealloc_constprop_0(param_1 + 0x120,*(undefined4 *)(param_1 + 0x140));
      if (iVar5 < 0) {
        printk(&DAT_c0779fbc,"ean_alloc_requests");
      }
      else {
        iVar5 = ean_prealloc_constprop_0(param_1 + 0x128,*(undefined4 *)(param_1 + 0x144));
        if (iVar5 < 0) {
          printk(&DAT_c0779fd8,"ean_alloc_requests");
        }
      }
      if (iVar5 == 0) {
        disableIRQinterrupts();
        iVar5 = param_1 + 0x128;
        if (iVar5 == *(int *)(param_1 + 0x128)) {
          return 0;
        }
        piVar11 = (int *)(param_1 + 0x74);
        iVar9 = 0;
        while( true ) {
          piVar10 = *(int **)(param_1 + 0x128);
          iVar6 = *piVar10;
          piVar8 = (int *)piVar10[1];
          *(int **)(iVar6 + 4) = piVar8;
          *piVar8 = iVar6;
          *piVar10 = (int)piVar10;
          piVar10[1] = (int)piVar10;
          uVar1 = in_cpsr >> 0x1b;
          uVar2 = in_cpsr >> 0x1c;
          uVar3 = in_cpsr >> 0x1d;
          uVar4 = in_cpsr >> 0x1e;
          bVar12 = (int)in_cpsr < 0;
          disableIRQinterrupts();
          iVar6 = *(int *)(param_1 + 0x144);
          in_cpsr = in_cpsr & 0xffffff00;
          iVar9 = iVar9 + 1;
          if (iVar6 == 0) {
            return 0;
          }
          iVar7 = kmem_cache_alloc(_DAT_c08424c0,0x2080020,
                                   (uint)(byte)(bVar12 << 4 | ((uVar4 & 1) != 0) << 3 |
                                                ((uVar3 & 1) != 0) << 2 | ((uVar2 & 1) != 0) << 1 |
                                               (uVar1 & 1) != 0) << 0x1b);
          if (iVar7 == 0) break;
          piVar10[-9] = iVar7;
          piVar10[-8] = 0x800;
          piVar10[-2] = -0x3fa200a3;
          piVar10[-1] = iVar7;
          iVar6 = usb_ep_queue(iVar6,piVar10 + -9,0x2080020);
          if (iVar6 == -0xc) {
            kfree(iVar7);
            break;
          }
          if (iVar6 < 0) {
            return 0;
          }
          piVar11[0x17] = (int)(piVar10 + -9);
          piVar11 = piVar11 + 1;
          *piVar11 = piVar10[-9];
          *(int *)(param_1 + 200) = iVar9;
          disableIRQinterrupts();
          if (iVar5 == *(int *)(param_1 + 0x128)) {
            return 0;
          }
        }
        disableIRQinterrupts();
        iVar9 = *(int *)(param_1 + 0x128);
        *(int **)(iVar9 + 4) = piVar10;
        *piVar10 = iVar9;
        piVar10[1] = iVar5;
        *(int **)(param_1 + 0x128) = piVar10;
        return 0;
      }
      iVar5 = usb_ep_disable(*(undefined4 *)(param_1 + 0x144));
      if (iVar5 < 0) {
        printk(&DAT_c0779ff4,"ean_connect");
      }
    }
    iVar5 = usb_ep_disable(*(undefined4 *)(param_1 + 0x140));
    if (iVar5 < 0) {
      printk(&DAT_c077a018,"ean_connect");
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}
