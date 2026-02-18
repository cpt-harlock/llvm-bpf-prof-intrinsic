#include <linux/bpf.h>
#include <bpf/bpf_helpers.h>


SEC("xdp")
int xdp_prog_simple(struct xdp_md *ctx) {
	void* data_end = (void *)(long)ctx->data_end;
	void* data = (void *)(long)ctx->data;
	//// Calculate packet size
	//__u64 pkt_size = data_end - data;
	//// If packet size is less than 100 bytes, pass it
	//if (pkt_size < 100) {
	//	return XDP_PASS;
	//}

	// Try intrinsics 
	//__builtin_btf_type_id(1, 2);
	int i = __builtin_bpf_read_pmc(4);
	//__builtin_btf_type_id(1, 2);
	//__builtin_bpf_load_word(data, 0);
	//__builtin_bpf_bswap(0x12345678);
	bpf_printk("ciao %d", i);
	//int i = 3;
	//bpf_printk("ciao %d", i);


	// Drop all packets
	return XDP_DROP;
}

// License
char _license[] SEC("license") = "GPL";

