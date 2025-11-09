module HalfAdder(S,C,A,B);
	input A,B;
	output S,C;
	xor(S,A,B);
	and(C,A,B);
endmodule


//////////////////



module FullAdder(S,Cout,A,B,Cin);
	input A,B,Cin;
	output S,Cout;
	wire w1,w2,w3;
	
	HalfAdder h1(w1,w2,A,B);
	HalfAdder h2(S,w3,w1,Cin);
	or(Cout,w3,w2);
endmodule


/////////////////////////////


module tb_FA();
	reg a,b,cin;//input
	wire s,cout;//output
FullAdder f1(s,cout,a,b,cin);
	initial
	begin
		a=1'b0; b=1'b0; cin=1'b0; #100
		a=1'b0; b=1'b0; cin=1'b1; #100
		a=1'b0; b=1'b1; cin=1'b0; #100
		a=1'b0; b=1'b1; cin=1'b1; #100
		a=1'b1; b=1'b0; cin=1'b0; #100
		a=1'b1; b=1'b0; cin=1'b1; #100
		a=1'b1; b=1'b1; cin=1'b0; #100
		a=1'b1; b=1'b1; cin=1'b1; 
		//a=1'b0; b=1'b0; cin=1'b0; #100
	end
endmodule

